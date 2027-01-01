#include "Dialogue/SBDialogueTypes.h"

bool USBDialogueAsset::FindNode(FName NodeId, FSBDialogueNode& OutNode) const
{
    if (NodeId.IsNone())
    {
        return false;
    }

    const FSBDialogueNode* FoundNode = nullptr;
    for (const FSBDialogueNode& Node : Nodes)
    {
        if (Node.NodeId == NodeId)
        {
            if (FoundNode)
            {
                return false;
            }
            FoundNode = &Node;
        }
    }

    if (!FoundNode)
    {
        return false;
    }

    OutNode = *FoundNode;
    return true;
}

bool USBDialogueAsset::Validate(FName StartNodeId, FText& OutError) const
{
    auto Fail = [&OutError](const TCHAR* Message)
    {
        OutError = FText::FromString(Message);
        return false;
    };

    if (DialogueId.IsNone() || StartNodeId.IsNone() || Nodes.IsEmpty())
    {
        return Fail(TEXT("Dialogue asset requires an ID, a start node, and at least one node."));
    }

    TMap<FName, const FSBDialogueNode*> NodeById;
    for (const FSBDialogueNode& Node : Nodes)
    {
        if (Node.NodeId.IsNone() ||
            Node.SpeakerId.IsNone() ||
            Node.SpeakerName.IsEmpty() ||
            Node.Line.IsEmpty() ||
            !FMath::IsFinite(Node.HoldAfterLineSeconds) ||
            Node.HoldAfterLineSeconds < 0.0f ||
            Node.HoldAfterLineSeconds > 10.0f ||
            NodeById.Contains(Node.NodeId))
        {
            return Fail(TEXT("Dialogue contains a missing/duplicate node ID, speaker, line, or invalid performance hold."));
        }

        NodeById.Add(Node.NodeId, &Node);
    }

    if (!NodeById.Contains(StartNodeId))
    {
        return Fail(TEXT("Dialogue start node does not exist."));
    }

    for (const FSBDialogueNode& Node : Nodes)
    {
        if (!Node.NextNodeId.IsNone() && !NodeById.Contains(Node.NextNodeId))
        {
            return Fail(TEXT("Dialogue linear node points to a missing next node."));
        }
    }

    TSet<FName> ConsequenceIds;
    for (const FSBDialogueNode& Node : Nodes)
    {
        for (const FSBDialogueChoice& Choice : Node.Choices)
        {
            if (Choice.ChoiceText.IsEmpty())
            {
                return Fail(TEXT("Dialogue contains a choice with no display text."));
            }

            if (!Node.NextNodeId.IsNone())
            {
                return Fail(TEXT("Dialogue node cannot define both a linear next node and player choices."));
            }

            if (!Choice.NextNodeId.IsNone() && !NodeById.Contains(Choice.NextNodeId))
            {
                return Fail(TEXT("Dialogue choice points to a missing next node."));
            }

            if ((Choice.RelationshipDelta != 0) != !Choice.RelationshipCharacterId.IsNone())
            {
                return Fail(TEXT("Dialogue relationship consequence must provide both a character ID and a non-zero delta, or neither."));
            }

            if (!Choice.ConsequenceId.IsNone())
            {
                if (ConsequenceIds.Contains(Choice.ConsequenceId))
                {
                    return Fail(TEXT("Dialogue contains a duplicate consequence ID."));
                }
                ConsequenceIds.Add(Choice.ConsequenceId);
            }
        }
    }

    // Reject orphaned nodes so an authoring mistake cannot silently ship
    // dialogue that can never be reached from the declared entry point.
    TSet<FName> Visited;
    TArray<FName> Pending;
    Pending.Add(StartNodeId);

    while (!Pending.IsEmpty())
    {
        const FName CurrentId = Pending.Pop(EAllowShrinking::No);
        if (Visited.Contains(CurrentId))
        {
            continue;
        }

        Visited.Add(CurrentId);
        const FSBDialogueNode* const* NodePtr = NodeById.Find(CurrentId);
        if (!NodePtr || !*NodePtr)
        {
            return Fail(TEXT("Dialogue graph contains an invalid node reference."));
        }

        if (!(*NodePtr)->NextNodeId.IsNone() && !Visited.Contains((*NodePtr)->NextNodeId))
        {
            Pending.Add((*NodePtr)->NextNodeId);
        }

        for (const FSBDialogueChoice& Choice : (*NodePtr)->Choices)
        {
            if (!Choice.NextNodeId.IsNone() && !Visited.Contains(Choice.NextNodeId))
            {
                Pending.Add(Choice.NextNodeId);
            }
        }
    }

    if (Visited.Num() != Nodes.Num())
    {
        return Fail(TEXT("Dialogue contains nodes unreachable from its declared start node."));
    }

    OutError = FText::GetEmpty();
    return true;
}
