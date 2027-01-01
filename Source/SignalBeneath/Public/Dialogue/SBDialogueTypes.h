#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "SBDialogueTypes.generated.h"

USTRUCT(BlueprintType)
struct FSBDialogueChoice
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Dialogue")
    FText ChoiceText;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Dialogue")
    FName NextNodeId = NAME_None;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Consequence")
    FName ConsequenceId = NAME_None;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Consequence")
    FName StoryFlagId = NAME_None;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Consequence")
    int32 StoryFlagValue = 1;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Consequence")
    FName RelationshipCharacterId = NAME_None;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Consequence")
    int32 RelationshipDelta = 0;
};

USTRUCT(BlueprintType)
struct FSBDialogueNode
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Dialogue")
    FName NodeId = NAME_None;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Dialogue")
    FName SpeakerId = NAME_None;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Dialogue")
    FText SpeakerName;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Dialogue", meta=(MultiLine="true"))
    FText Line;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Performance", meta=(MultiLine="true"))
    FText PerformanceDirection;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Performance")
    FName EmotionalIntent = NAME_None;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Performance")
    FName PhysicalAction = NAME_None;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Performance", meta=(ClampMin="0.0", ClampMax="10.0"))
    float HoldAfterLineSeconds = 0.0f;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Dialogue")
    TArray<FSBDialogueChoice> Choices;
};

UCLASS(BlueprintType)
class SIGNALBENEATH_API USBDialogueAsset : public UDataAsset
{
    GENERATED_BODY()

public:
    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Dialogue")
    FName DialogueId = NAME_None;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Dialogue")
    TArray<FSBDialogueNode> Nodes;

    UFUNCTION(BlueprintPure, Category="Dialogue")
    bool FindNode(FName NodeId, FSBDialogueNode& OutNode) const;

    bool Validate(FName StartNodeId, FText& OutError) const;
};