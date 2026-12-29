/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CGNavRTContainer=0x09845c74 _ZN19CNavRTContainerBaseC2Ev=0x08d87b30 _ZN16CGNavRTContainerC1Ev=0x08d87860 _ZTV15CGRouteTreeNode=0x09845c74 _ZN18CRouteTreeNodeBaseC2Ev=0x08d87a78 _ZN15CGRouteTreeNodeC1ERK14CGRouteSegmenti=0x08d87884 */

#pragma interface

class CGRouteSegment;

class CNavRTContainerBase {
public:
    CNavRTContainerBase();
    virtual ~CNavRTContainerBase();
};

class CGNavRTContainer : public CNavRTContainerBase {
public:
    CGNavRTContainer();
    virtual ~CGNavRTContainer();
};

class CRouteTreeNodeBase {
public:
    CRouteTreeNodeBase();
    virtual ~CRouteTreeNodeBase();
};

class CGRouteTreeNode : public CRouteTreeNodeBase {
public:
    CGRouteTreeNode(const CGRouteSegment &routeSegment, int value);
    virtual ~CGRouteTreeNode();
};

CGNavRTContainer::CGNavRTContainer()
{
}

CGRouteTreeNode::CGRouteTreeNode(const CGRouteSegment &routeSegment, int value)
{
}
