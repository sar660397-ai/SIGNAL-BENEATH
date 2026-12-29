#include "Missions/SBMissionComponent.h"

USBMissionComponent::USBMissionComponent()
{
    PrimaryComponentTick.bCanEverTick = false;
}

bool USBMissionComponent::StartMission(const FSBMissionRecord& Mission)
{
    if (Mission.MissionId.IsNone() || Mission.Objectives.IsEmpty()) return false;
    ActiveMission = Mission;
    ActiveMission.Status = ESBMissionStatus::Active;
    for (FSBAObjective& Objective : ActiveMission.Objectives) Objective.bCompleted = false;
    OnMissionUpdated.Broadcast(ActiveMission);
    return true;
}

bool USBMissionComponent::CompleteObjective(FName ObjectiveId)
{
    if (ActiveMission.Status != ESBMissionStatus::Active || ObjectiveId.IsNone()) return false;
    FSBAObjective* Objective = ActiveMission.Objectives.FindByPredicate(
        [ObjectiveId](const FSBAObjective& Item) { return Item.ObjectiveId == ObjectiveId; });
    if (!Objective || Objective->bCompleted) return false;
    Objective->bCompleted = true;

    const bool bHasIncompleteObjectives = ActiveMission.Objectives.ContainsByPredicate(
        [](const FSBAObjective& Item) { return !Item.bCompleted; });
    if (!bHasIncompleteObjectives) ActiveMission.Status = ESBMissionStatus::Completed;

    OnMissionUpdated.Broadcast(ActiveMission);
    return true;
}

bool USBMissionComponent::FailActiveMission()
{
    if (ActiveMission.Status != ESBMissionStatus::Active) return false;
    ActiveMission.Status = ESBMissionStatus::Failed;
    OnMissionUpdated.Broadcast(ActiveMission);
    return true;
}
