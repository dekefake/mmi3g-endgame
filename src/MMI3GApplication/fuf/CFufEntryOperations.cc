/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CFDNode;
class CFDNodeLink;

class CFDNodeLink {
public:
    CFDNode *parent() const __asm__("FUN_08e6dcf8");

    int m_0;
};

class CFDNode {
public:
    CFDNode *root() __asm__("FUN_08e6dde4");

    int m_0[3];
    CFDNodeLink m_12;
};

CFDNode *CFDNode::root()
{
    CFDNode *node = this;
    CFDNode *parent = m_12.parent();
    while (parent != node) {
        node = parent;
        parent = node->m_12.parent();
    }
    return parent;
}
