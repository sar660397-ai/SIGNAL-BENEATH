#pragma once

#include "CoreMinimal.h"
#include "Missions/SBMissionTypes.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "SBSaveSubsystem.generated.h"

class USBSaveGame;

DECLARE_DYNAMIC_MULTICAST_DELEGATE(FSBSaveProgressLoaded);

UCLASS()
class SIGNALBENEATH_API USBSaveSubsystem : public UGameInstanceSubsystem
{
    GENERATED_BODY()

public:
    UFUNCTION(BlueprintCallable, Category="Save")
    bool SaveProgress(const FString& SlotName = TEXT("SignalBeneath_Main"), int32 UserIndex = 0);

    UFUNCTION(BlueprintCallable, Category="Save")
    bool LoadProgress(const FString& SlotName = TEXT("SignalBeneath_Main"), int32 UserIndex = 0);

    UFUNCTION(BlueprintPure, Category="Save")
    USBSaveGame* GetCurrentSave() const { return CurrentSave; }

    UFUNCTION(BlueprintPure, Category="Save")
    bool GetMissionRecord(FName MissionId, FSBMissionRecord& OutRecord) const;

    UPROPERTY(BlueprintAssignable, Category="Save")
    FSBSaveProgressLoaded OnProgressLoaded;

    UFUNCTION(BlueprintCallable, Category="Story")
    void SetStoryFlag(FName FlagId, int32 Value);

    UFUNCTION(BlueprintPure, Category="Story")
    int32 GetStoryFlag(FName FlagId, int32 DefaultValue = 0) const;

    UFUNCTION(BlueprintCallable, Category="Story")
    void AdjustCharacterRelationship(FName CharacterId, int32 Delta);

    UFUNCTION(BlueprintPure, Category="Story")
    int32 GetCharacterRelationship(FName CharacterId) const;

    UFUNCTION(BlueprintCallable, Category="Save")
    void SetStoryLocation(FName ChapterId, FName MissionId);

    UFUNCTION(BlueprintCallable, Category="Save")
    void RecordMission(const FSBMissionRecord& MissionRecord);

    UFUNCTION(BlueprintCallable, Category="Save")
    bool CommitMissionRecord(const FSBMissionRecord& MissionRecord);

    UFUNCTION(BlueprintCallable, Category="Save")
    bool CommitDialogueChoice(FName StoryFlagId, int32 StoryFlagValue, FName CharacterId, int32 RelationshipDelta);

protected:
    UPROPERTY()
    TObjectPtr<USBSaveGame> CurrentSave;

    void EnsureSaveObject();
};