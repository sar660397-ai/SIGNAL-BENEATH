#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "SBDialogueTypes.generated.h"

USTRUCT(BlueprintType)
struct FSBDialogueChoice
{
    GENERATED_BODY()
    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Dialogue") FText ChoiceText;
    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Dialogue") FName NextNodeId = NAME_None;
    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Dialogue") FName ConsequenceId = NAME_None;
};

USTRUCT(BlueprintType)
struct FSBDialogueNode
{
    GENERATED_BODY()
    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Dialogue") FName NodeId = NAME_None;
    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Dialogue") FText SpeakerName;
    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Dialogue", meta=(MultiLine="true")) FText Line;
    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Dialogue") TArray<FSBDialogueChoice> Choices;
};

UCLASS(BlueprintType)
class SIGNALBENEATH_API USBDialogueAsset : public UDataAsset
{
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Dialogue") FName DialogueId = NAME_None;
    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Dialogue") TArray<FSBDialogueNode> Nodes;
    UFUNCTION(BlueprintPure, Category="Dialogue") bool FindNode(FName NodeId, FSBDialogueNode& OutNode) const;
};
