#include "Dialogue/SBDialogueComponent.h"

USBDialogueComponent::USBDialogueComponent()
{
    PrimaryComponentTick.bCanEverTick = false;
}

bool USBDialogueComponent::StartDialogue(USBDialogueAsset* Dialogue, FName StartNodeId)
{
    if (!IsValid(Dialogue) || StartNodeId.IsNone()) return false;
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
    if (!bDialogueActive || !CurrentNode.Choices.IsValidIndex(ChoiceIndex)) return false;

    const FName NextNodeId = CurrentNode.Choices[ChoiceIndex].NextNodeId;
    if (NextNodeId.IsNone())
    {
        EndDialogue();
        return true;
    }

    if (!SetCurrentNode(NextNodeId))
    {
        EndDialogue();
        return false;
    }
    return true;
}

void USBDialogueComponent::EndDialogue()
{
    if (!bDialogueActive) return;
    bDialogueActive = false;
    ActiveDialogue = nullptr;
    CurrentNode = FSBDialogueNode();
    OnDialogueEnded.Broadcast();
}
