/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CGRouteTreeNode=0x09845c74 _ZN19CRouteLevelListBaseC2Ev=0x08d87ae0 _ZN15CGRouteTreeNodeC1Ei=0x08d878a8 */

#pragma interface

class CRouteLevelListBase {
public:
    CRouteLevelListBase();
    virtual ~CRouteLevelListBase();
};

class CGRouteTreeNode : public CRouteLevelListBase {
public:
    CGRouteTreeNode(int value);
    virtual ~CGRouteTreeNode();
};

CGRouteTreeNode::CGRouteTreeNode(int value)
{
}
