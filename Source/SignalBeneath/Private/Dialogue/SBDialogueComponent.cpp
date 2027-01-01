#include "Dialogue/SBDialogueComponent.h"

#include "Engine/GameInstance.h"
#include "Save/SBSaveSubsystem.h"

USBDialogueComponent::USBDialogueComponent()
{
    PrimaryComponentTick.bCanEverTick = false;
}

bool USBDialogueComponent::StartDialogue(USBDialogueAsset* Dialogue, FName StartNodeId)
{
    if (bDialogueActive || !IsValid(Dialogue) || StartNodeId.IsNone())
    {
        return false;
    }

    FText ValidationError;
    if (!Dialogue->Validate(StartNodeId, ValidationError))
    {
        return false;
    }

    ActiveDialogue = Dialogue;
    bDialogueActive = true;

    if (!SetCurrentNode(StartNodeId))
    {
        EndDialogue();
        return false;
    }

    return true;
}

bool USBDialogueComponent::SetCurrentNode(FName NodeId)
{
    if (!IsValid(ActiveDialogue) || !ActiveDialogue->FindNode(NodeId, CurrentNode))
    {
        return false;
    }

    OnDialogueLineChanged.Broadcast(CurrentNode.SpeakerName, CurrentNode.Line);
    return true;
}

bool USBDialogueComponent::SelectChoice(int32 ChoiceIndex)
{
    if (!bDialogueActive || !CurrentNode.Choices.IsValidIndex(ChoiceIndex))
    {
        return false;
    }

    const FSBDialogueChoice SelectedChoice = CurrentNode.Choices[ChoiceIndex];

    // Validate the destination before committing any persistent consequence.
    // A malformed dialogue asset must not write a choice that cannot be followed.
    if (!SelectedChoice.NextNodeId.IsNone())
    {
        FSBDialogueNode NextNode;
        if (!IsValid(ActiveDialogue) ||
            !ActiveDialogue->FindNode(SelectedChoice.NextNodeId, NextNode))
        {
            return false;
        }
    }

    const bool bHasPersistentConsequence =
        !SelectedChoice.StoryFlagId.IsNone() ||
        (!SelectedChoice.RelationshipCharacterId.IsNone() && SelectedChoice.RelationshipDelta != 0);

    if (bHasPersistentConsequence)
    {
        UGameInstance* GameInstance = GetWorld() ? GetWorld()->GetGameInstance() : nullptr;
        USBSaveSubsystem* SaveSubsystem = GameInstance
            ? GameInstance->GetSubsystem<USBSaveSubsystem>()
            : nullptr;

        // Do not advance the conversation if a required persistent consequence
        // cannot be committed; this avoids silently losing player decisions.
        if (!SaveSubsystem ||
            !SaveSubsystem->CommitDialogueChoice(
                SelectedChoice.StoryFlagId,
                SelectedChoice.StoryFlagValue,
                SelectedChoice.RelationshipCharacterId,
                SelectedChoice.RelationshipDelta))
        {
            return false;
        }
    }

    if (SelectedChoice.NextNodeId.IsNone())
    {
        EndDialogue();
        return true;
    }

    if (!SetCurrentNode(SelectedChoice.NextNodeId))
    {
        EndDialogue();
        return false;
    }

    return true;
}

bool USBDialogueComponent::ContinueDialogue()
{
    if (!bDialogueActive || !CurrentNode.Choices.IsEmpty())
    {
        return false;
    }

    if (CurrentNode.NextNodeId.IsNone())
    {
        EndDialogue();
        return true;
    }

    FSBDialogueNode NextNode;
    if (!IsValid(ActiveDialogue) ||
        !ActiveDialogue->FindNode(CurrentNode.NextNodeId, NextNode))
    {
        return false;
    }

    return SetCurrentNode(CurrentNode.NextNodeId);
}

void USBDialogueComponent::EndDialogue()
{
    if (!bDialogueActive)
    {
        return;
    }

    bDialogueActive = false;
    ActiveDialogue = nullptr;
    CurrentNode = FSBDialogueNode();
    OnDialogueEnded.Broadcast();
}