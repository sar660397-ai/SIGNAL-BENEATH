#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Dialogue/SBDialogueTypes.h"
#include "SBDialogueComponent.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FSBDialogueLineChanged, FText, SpeakerName, FText, Line);
DECLARE_DYNAMIC_MULTICAST_DELEGATE(FSBDialogueEnded);

UCLASS(ClassGroup=(Gameplay), meta=(BlueprintSpawnableComponent))
class SIGNALBENEATH_API USBDialogueComponent : public UActorComponent
{
    GENERATED_BODY()
public:
    USBDialogueComponent();

    UFUNCTION(BlueprintCallable, Category="Dialogue") bool StartDialogue(USBDialogueAsset* Dialogue, FName StartNodeId);
    UFUNCTION(BlueprintCallable, Category="Dialogue") bool SelectChoice(int32 ChoiceIndex);
    UFUNCTION(BlueprintCallable, Category="Dialogue") bool ContinueDialogue();
    UFUNCTION(BlueprintCallable, Category="Dialogue") void EndDialogue();

    UFUNCTION(BlueprintPure, Category="Dialogue") bool IsDialogueActive() const { return bDialogueActive; }
    UFUNCTION(BlueprintPure, Category="Dialogue") FSBDialogueNode GetCurrentNode() const { return CurrentNode; }

    UPROPERTY(BlueprintAssignable, Category="Dialogue") FSBDialogueLineChanged OnDialogueLineChanged;
    UPROPERTY(BlueprintAssignable, Category="Dialogue") FSBDialogueEnded OnDialogueEnded;

private:
    UPROPERTY() TObjectPtr<USBDialogueAsset> ActiveDialogue;
    UPROPERTY() FSBDialogueNode CurrentNode;
    UPROPERTY() bool bDialogueActive = false;

    bool SetCurrentNode(FName NodeId);
};
