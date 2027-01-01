#include "Missions/SBMissionComponent.h"

#include "Engine/GameInstance.h"
#include "Save/SBSaveSubsystem.h"
#include "Save/SBSaveGame.h"

USBMissionComponent::USBMissionComponent()
{
    PrimaryComponentTick.bCanEverTick = false;
}


void USBMissionComponent::BeginPlay()
{
    Super::BeginPlay();

    UGameInstance* GameInstance = GetWorld() ? GetWorld()->GetGameInstance() : nullptr;
    USBSaveSubsystem* SaveSubsystem = GameInstance
        ? GameInstance->GetSubsystem<USBSaveSubsystem>()
        : nullptr;

    if (SaveSubsystem)
    {
        SaveSubsystem->OnProgressLoaded.AddDynamic(this, &USBMissionComponent::HandleSaveProgressLoaded);
        RestoreActiveMission();
    }
}

void USBMissionComponent::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
    UGameInstance* GameInstance = GetWorld() ? GetWorld()->GetGameInstance() : nullptr;
    USBSaveSubsystem* SaveSubsystem = GameInstance
        ? GameInstance->GetSubsystem<USBSaveSubsystem>()
        : nullptr;

    if (SaveSubsystem)
    {
        SaveSubsystem->OnProgressLoaded.RemoveDynamic(this, &USBMissionComponent::HandleSaveProgressLoaded);
    }

    Super::EndPlay(EndPlayReason);
}

void USBMissionComponent::HandleSaveProgressLoaded()
{
    RestoreActiveMission();
}

void USBMissionComponent::RestoreActiveMission()
{
    UGameInstance* GameInstance = GetWorld() ? GetWorld()->GetGameInstance() : nullptr;
    USBSaveSubsystem* SaveSubsystem = GameInstance
        ? GameInstance->GetSubsystem<USBSaveSubsystem>()
        : nullptr;

    if (!SaveSubsystem)
    {
        return;
    }

    const USBSaveGame* SaveGame = SaveSubsystem->GetCurrentSave();
    if (!SaveGame || SaveGame->CurrentMissionId.IsNone())
    {
        ActiveMission = FSBMissionRecord();
        OnMissionUpdated.Broadcast(ActiveMission);
        return;
    }

    FSBMissionRecord RestoredMission;
    if (!SaveSubsystem->GetMissionRecord(SaveGame->CurrentMissionId, RestoredMission) ||
        RestoredMission.Status != ESBMissionStatus::Active)
    {
        ActiveMission = FSBMissionRecord();
        OnMissionUpdated.Broadcast(ActiveMission);
        return;
    }

    TSet<FName> ObjectiveIds;
    for (const FSBAObjective& Objective : RestoredMission.Objectives)
    {
        if (Objective.ObjectiveId.IsNone() || ObjectiveIds.Contains(Objective.ObjectiveId))
        {
            ActiveMission = FSBMissionRecord();
            OnMissionUpdated.Broadcast(ActiveMission);
            return;
        }
        ObjectiveIds.Add(Objective.ObjectiveId);
    }

    ActiveMission = MoveTemp(RestoredMission);
    OnMissionUpdated.Broadcast(ActiveMission);
}

bool USBMissionComponent::CommitMission(const FSBMissionRecord& Mission) const
{
    UGameInstance* GameInstance = GetWorld() ? GetWorld()->GetGameInstance() : nullptr;
    USBSaveSubsystem* SaveSubsystem = GameInstance
        ? GameInstance->GetSubsystem<USBSaveSubsystem>()
        : nullptr;

    return SaveSubsystem && SaveSubsystem->CommitMissionRecord(Mission);
}

bool USBMissionComponent::StartMission(const FSBMissionRecord& Mission)
{
    // This component owns one active mission at a time. Do not orphan an
    // active mission record by silently replacing it with another mission.
    if (ActiveMission.Status == ESBMissionStatus::Active ||
        Mission.MissionId.IsNone() ||
        Mission.Objectives.IsEmpty())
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
