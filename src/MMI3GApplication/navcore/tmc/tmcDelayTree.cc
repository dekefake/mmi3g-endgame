/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "tmcRouteDelay.h"

extern CTmcScoutTree *s_tree __asm__("d_09c8c17c");
extern CTmcScoutTree s_delayTree __asm__("d_09c8c1c0");
extern char s_isTreeCreated __asm__("d_09c8c1b8");

void constructTree(CTmcScoutTree *tree, unsigned capacity) __asm__("FUN_0824acdc");
void createTree(unsigned capacity) __asm__("FUN_0824cb6c");
const TmcTreeNode *findDelay(unsigned key) __asm__("FUN_0824ccb0");

void createTree(unsigned capacity)
{
    if (!s_isTreeCreated) {
        constructTree(&s_delayTree, capacity);
        s_isTreeCreated = 1;
    }
    s_tree = &s_delayTree;
}

const TmcTreeNode *findDelay(unsigned key)
{
    unsigned short *link;
    const TmcTreeNode *node = s_tree->findNode(key, &link);
    if (!node)
        return 0;
    return node;
}
