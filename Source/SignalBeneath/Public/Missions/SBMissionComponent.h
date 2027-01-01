#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Missions/SBMissionTypes.h"
#include "SBMissionComponent.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FSBMissionUpdated, const FSBMissionRecord&, Mission);

UCLASS(ClassGroup=(Gameplay), meta=(BlueprintSpawnableComponent))
class SIGNALBENEATH_API USBMissionComponent : public UActorComponent
{
    GENERATED_BODY()

public:
    USBMissionComponent();
    virtual void BeginPlay() override;
    virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;

    UFUNCTION(BlueprintCallable, Category="Mission")
    bool StartMission(const FSBMissionRecord& Mission);

    UFUNCTION(BlueprintCallable, Category="Mission")
    bool CompleteObjective(FName ObjectiveId);

    UFUNCTION(BlueprintCallable, Category="Mission")
    bool FailActiveMission();

    UFUNCTION(BlueprintPure, Category="Mission")
    FSBMissionRecord GetActiveMission() const { return ActiveMission; }

    UPROPERTY(BlueprintAssignable, Category="Mission")
    FSBMissionUpdated OnMissionUpdated;

private:
    UPROPERTY(VisibleAnywhere, Category="Mission")
    FSBMissionRecord ActiveMission;

    bool CommitMission(const FSBMissionRecord& Mission) const;

    UFUNCTION()
    void HandleSaveProgressLoaded();

    void RestoreActiveMission();
};