#include "Dialogue/SBDialogueComponent.h"

#include "Engine/GameInstance.h"
#include "Save/SBSaveSubsystem.h"

USBDialogueComponent::USBDialogueComponent()
{
    PrimaryComponentTick.bCanEverTick = false;
}

bool USBDialogueComponent::StartDialogue(USBDialogueAsset* Dialogue, FName StartNodeId)
{
    if (!IsValid(Dialogue) || StartNodeId.IsNone())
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
        if (!SaveSubsystem)
        {
            return false;
        }

        if (!SelectedChoice.StoryFlagId.IsNone())
        {
            SaveSubsystem->SetStoryFlag(SelectedChoice.StoryFlagId, SelectedChoice.StoryFlagValue);
        }

        if (!SelectedChoice.RelationshipCharacterId.IsNone() && SelectedChoice.RelationshipDelta != 0)
        {
            SaveSubsystem->AdjustCharacterRelationship(
                SelectedChoice.RelationshipCharacterId,
                SelectedChoice.RelationshipDelta);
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