#pragma once

#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "Missions/SBMissionTypes.h"
#include "SBSaveGame.generated.h"

UCLASS()
class SIGNALBENEATH_API USBSaveGame : public USaveGame
{
    GENERATED_BODY()

public:
    // Version 3 establishes SAHARA as the canonical opening chapter ID.
    // Version 2 saves may contain the superseded THE_LEAK identifier.
    UPROPERTY(VisibleAnywhere, Category="Save")
    int32 SaveVersion = 3;

    UPROPERTY(VisibleAnywhere, Category="Save")
    FName CurrentChapterId = TEXT("SAHARA");

    UPROPERTY(VisibleAnywhere, Category="Save")
    FName CurrentMissionId = NAME_None;

    UPROPERTY(VisibleAnywhere, Category="Save")
    TArray<FSBMissionRecord> MissionHistory;

    UPROPERTY(VisibleAnywhere, Category="Save")
    TMap<FName, int32> StoryFlags;

    UPROPERTY(VisibleAnywhere, Category="Save")
    TMap<FName, int32> CharacterRelationships;

    UPROPERTY(VisibleAnywhere, Category="Save")
    FDateTime LastSavedAt;
};
