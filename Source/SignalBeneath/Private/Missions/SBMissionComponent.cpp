#include "Missions/SBMissionComponent.h"

#include "Engine/GameInstance.h"
#include "Save/SBSaveSubsystem.h"

USBMissionComponent::USBMissionComponent()
{
    PrimaryComponentTick.bCanEverTick = false;
}

bool USBMissionComponent::StartMission(const FSBMissionRecord& Mission)
{
    if (Mission.MissionId.IsNone() || Mission.Objectives.IsEmpty())
    {
        return false;
    }

    // Mission/objective IDs are persistent keys. Reject missing or duplicate
    // objective IDs before changing the active mission or writing save state.
    TSet<FName> ObjectiveIds;
    for (const FSBAObjective& Objective : Mission.Objectives)
    {
        if (Objective.ObjectiveId.IsNone() || ObjectiveIds.Contains(Objective.ObjectiveId))
        {
            return false;
        }

        ObjectiveIds.Add(Objective.ObjectiveId);
    }

    ActiveMission = Mission;
    ActiveMission.Status = ESBMissionStatus::Active;

    for (FSBAObjective& Objective : ActiveMission.Objectives)
    {
        Objective.bCompleted = false;
    }

    PersistActiveMission();
    OnMissionUpdated.Broadcast(ActiveMission);
    return true;
}

bool USBMissionComponent::CompleteObjective(FName ObjectiveId)
{
    if (ActiveMission.Status != ESBMissionStatus::Active || ObjectiveId.IsNone())
    {
        return false;
    }

    FSBAObjective* Objective = ActiveMission.Objectives.FindByPredicate(
        [ObjectiveId](const FSBAObjective& Item)
        {
            return Item.ObjectiveId == ObjectiveId;
        });

    if (!Objective || Objective->bCompleted)
    {
        return false;
    }

    Objective->bCompleted = true;

    const bool bHasIncompleteObjectives = ActiveMission.Objectives.ContainsByPredicate(
        [](const FSBAObjective& Item)
        {
            return !Item.bCompleted;
        });

    if (!bHasIncompleteObjectives)
    {
        ActiveMission.Status = ESBMissionStatus::Completed;
    }

    PersistActiveMission();
    OnMissionUpdated.Broadcast(ActiveMission);
    return true;
}

bool USBMissionComponent::FailActiveMission()
{
    if (ActiveMission.Status != ESBMissionStatus::Active)
    {
        return false;
    }

    ActiveMission.Status = ESBMissionStatus::Failed;
    PersistActiveMission();
    OnMissionUpdated.Broadcast(ActiveMission);
    return true;
}

void USBMissionComponent::PersistActiveMission()
{
    UGameInstance* GameInstance = GetWorld() ? GetWorld()->GetGameInstance() : nullptr;
    if (!GameInstance)
    {
        return;
    }

    USBSaveSubsystem* SaveSubsystem = GameInstance->GetSubsystem<USBSaveSubsystem>();
    if (!SaveSubsystem)
    {
        return;
    }

    SaveSubsystem->SetStoryLocation(NAME_None, ActiveMission.MissionId);
    SaveSubsystem->RecordMission(ActiveMission);
}