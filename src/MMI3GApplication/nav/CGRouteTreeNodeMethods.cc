/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SRouteTreeNodeEntry;

class PL {
public:
    SRouteTreeNodeEntry &at(int i) __asm__("FUN_0805f3e4");

    int m_0;
};

class CGRouteTreeNode {
public:
    CGRouteTreeNode *at(int index) __asm__("FUN_08d87b80");

private:
    int m_0[94];
    PL m_376;
};

class SRouteTreeNodeEntry {
public:
    CGRouteTreeNode *m_0;
};

CGRouteTreeNode *CGRouteTreeNode::at(int index)
{
    return m_376.at(index).m_0;
}
