/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CGNavDevUpdateNodeCommand=0x0984836c _ZN11CGSegmentIdC1Ev=0x081b030c _ZN11CHBByteListC1Ev=0x08085636 _ZN14CGRouteSegmentC1Ev=0x0833b408 _ZN25CGNavDevUpdateNodeCommandC1EP26CGNavDevUpdateNodeListener=0x08d8e1f0 */

#pragma interface

class CGNavDevUpdateNodeListener;

class CGSegmentId {
public:
    CGSegmentId();

    int m_0;
};

class CHBByteList {
public:
    CHBByteList();

    int m_0;
};

class CGRouteSegment {
public:
    CGRouteSegment();

    int m_0;
};

class CGNavDevUpdateNodeCommand {
public:
    CGNavDevUpdateNodeCommand(CGNavDevUpdateNodeListener *navDevUpdateNodeListener);
    virtual ~CGNavDevUpdateNodeCommand();

private:
    CGSegmentId m_4;
    int m_8[4];
    CHBByteList m_24;
    int m_28[3];
    int m_40;
    CGNavDevUpdateNodeListener *m_44;
    int m_48;
    CGRouteSegment m_52;
    int m_56[91];
    int m_420;
    int m_424;
    int m_428;
};

CGNavDevUpdateNodeCommand::CGNavDevUpdateNodeCommand(CGNavDevUpdateNodeListener *navDevUpdateNodeListener)
    : m_40(0), m_44(navDevUpdateNodeListener), m_48(0), m_420(0), m_424(0), m_428(0)
{
}
