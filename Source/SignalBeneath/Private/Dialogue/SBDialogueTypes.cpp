#include "Dialogue/SBDialogueTypes.h"

bool USBDialogueAsset::FindNode(FName NodeId, FSBDialogueNode& OutNode) const
{
    const FSBDialogueNode* FoundNode = Nodes.FindByPredicate(
        [NodeId](const FSBDialogueNode& Node) { return Node.NodeId == NodeId; });
    if (!FoundNode) return false;
    OutNode = *FoundNode;
    return true;
}
