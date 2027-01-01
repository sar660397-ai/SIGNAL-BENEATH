#include "Missions/SBMissionComponent.h"

#include "Engine/GameInstance.h"
#include "Save/SBSaveSubsystem.h"

USBMissionComponent::USBMissionComponent()
{
    PrimaryComponentTick.bCanEverTick = false;
}

bool USBMissionComponent::CommitMission(const FSBMissionRecord& Mission) const
{
    const UGameInstance* GameInstance = GetWorld() ? GetWorld()->GetGameInstance() : nullptr;
    USBSaveSubsystem* SaveSubsystem = GameInstance
        ? GameInstance->GetSubsystem<USBSaveSubsystem>()
        : nullptr;

    return SaveSubsystem && SaveSubsystem->CommitMissionRecord(Mission);
}

bool USBMissionComponent::StartMission(const FSBMissionRecord& Mission)
{
    if (Mission.MissionId.IsNone() || Mission.Objectives.IsEmpty())
    {
        return false;
    }

    TSet<FName> ObjectiveIds;
    for (const FSBAObjective& Objective : Mission.Objectives)
    {
        if (Objective.ObjectiveId.IsNone() || ObjectiveIds.Contains(Objective.ObjectiveId))
        {
            return false;
        }

        ObjectiveIds.Add(Objective.ObjectiveId);
    }

    FSBMissionRecord CandidateMission = Mission;
    CandidateMission.Status = ESBMissionStatus::Active;
    for (FSBAObjective& Objective : CandidateMission.Objectives)
    {
        Objective.bCompleted = false;
    }

    // Persist first. If the save service is unavailable, leave the currently
    // active mission untouched rather than reporting a false successful start.
    if (!CommitMission(CandidateMission))
    {
        return false;
    }

    ActiveMission = MoveTemp(CandidateMission);
    OnMissionUpdated.Broadcast(ActiveMission);
    return true;
}

bool USBMissionComponent::CompleteObjective(FName ObjectiveId)
{
    if (ActiveMission.Status != ESBMissionStatus::Active || ObjectiveId.IsNone())
    {
        return false;
    }

    FSBMissionRecord CandidateMission = ActiveMission;
    FSBAObjective* Objective = CandidateMission.Objectives.FindByPredicate(
        [ObjectiveId](const FSBAObjective& Item)
        {
            return Item.ObjectiveId == ObjectiveId;
        });

    if (!Objective || Objective->bCompleted)
    {
        return false;
    }

    Objective->bCompleted = true;
    const bool bHasIncompleteObjectives = CandidateMission.Objectives.ContainsByPredicate(
        [](const FSBAObjective& Item)
        {
            return !Item.bCompleted;
        });

    if (!bHasIncompleteObjectives)
    {
        CandidateMission.Status = ESBMissionStatus::Completed;
    }

    if (!CommitMission(CandidateMission))
    {
        return false;
    }

    ActiveMission = MoveTemp(CandidateMission);
    OnMissionUpdated.Broadcast(ActiveMission);
    return true;
}

bool USBMissionComponent::FailActiveMission()
{
    if (ActiveMission.Status != ESBMissionStatus::Active)
    {
        return false;
    }

    FSBMissionRecord CandidateMission = ActiveMission;
    CandidateMission.Status = ESBMissionStatus::Failed;

    if (!CommitMission(CandidateMission))
    {
        return false;
    }

    ActiveMission = MoveTemp(CandidateMission);
    OnMissionUpdated.Broadcast(ActiveMission);
    return true;
}
