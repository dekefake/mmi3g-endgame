/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CGNavRTNodeC1ERK14CGRouteSegmenti=0x08d87a78 _ZN11CGNavRTNodeC1Ei=0x08d87ae0 _ZN11CGNavRTNodeC1Ev=0x08d87b30 _ZN14CGRouteSegmentC1Ev=0x0833b408 _ZN14CGRouteSegmentaSERKS_=0x0833be90 _ZN18CRouteNodeChildrenC1Ev=0x08d87a58 _ZTV11CGNavRTNode=0x09845ca0 */
#pragma interface

class CGRouteSegment {
public:
    CGRouteSegment();
    CGRouteSegment &operator=(const CGRouteSegment &other);

private:
    int m_0[92];
};

class CRouteNodeChildren {
public:
    CRouteNodeChildren();

private:
    int m_0[4];
};

extern int routeNodeCount __asm__("d_09a5b034");

class CGNavRTNode {
public:
    CGNavRTNode(const CGRouteSegment &segment, int level);
    CGNavRTNode(int level);
    CGNavRTNode();
    virtual void vf08();

private:
    int m_level;
    CGRouteSegment m_segment;
    CRouteNodeChildren m_children;
    int m_392;
};

CGNavRTNode::CGNavRTNode(const CGRouteSegment &segment, int level) : m_level(level), m_392(0)
{
    m_segment = segment;
    routeNodeCount++;
}

CGNavRTNode::CGNavRTNode(int level) : m_level(level), m_392(0)
{
    routeNodeCount++;
}

CGNavRTNode::CGNavRTNode() : m_level(-1), m_392(0)
{
    routeNodeCount++;
}
