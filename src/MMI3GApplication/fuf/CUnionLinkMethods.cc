/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CFDNode;
class CFeatureNode;

class CFeatureIndex {
public:
    CFeatureNode &createNode() __asm__("FUN_08e78518");

    int m_0;
};

class CFeatureNode {
public:
    CFDNode *m_0;
    CFDNode *m_4;
};

class CUnionLink : public CFeatureIndex {
public:
    CFDNode *getNext() __asm__("FUN_08e6dca0");
    CFDNode *getRoot() __asm__("FUN_08e6dcf8");
};

CFDNode *CUnionLink::getNext()
{
    return createNode().m_0;
}

CFDNode *CUnionLink::getRoot()
{
    return createNode().m_4;
}
