/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fcheck-new -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 */
#include "CISLitDecodeTree.h"

enum { NodeAmount = 256 };

static inline int hasNext(const CISLitTreeNode &node)
{
    const unsigned long long isInner = (node.code ^ 1) & 1;
    return isInner;
}

void deleteTree(CISLitTreeNode *nodes)
{
    for (int index = 0; index < NodeAmount; index++) {
        if (hasNext(nodes[index]) && nodes[index].next) {
            CISLitTreeNode *next = nodes[index].next;
            deleteTree(next);
            delete next;
        }
    }
}
