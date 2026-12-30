/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-if-conversion */
#include "signal.h"

int PNet_AddNode(struct PNet *net)
{
    struct PNetNode *node;
    int i;
    int err = DynBuf_AddItem(&net->nodes, &net->nodesSize, &net->count, sizeof(struct PNetNode), 10, "AddNewPNetNode");

    if (err != 0)
        return err;
    i = net->count - 1;
    node = &net->nodes[i];
    node->child = -1;
    node->next = -1;
    node->alt = -1;
    node->mask = 0;
    node->other = -1;
    node->phase = 0;
    return 0;
}
