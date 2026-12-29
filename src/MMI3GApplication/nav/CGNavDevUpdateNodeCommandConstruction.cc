/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CGNavDevUpdateNodeCommand=0x0984836c _ZN14CGRouteSegmentD1Ev=0x0833b30c _ZN12CChannelListD1Ev=0x0808588c _ZN11CGSegmentIdD1Ev=0x081b0388 _ZN25CGNavDevUpdateNodeCommandD1Ev=0x08d8e1ac */

#pragma interface

class CChannelList {
public:
    ~CChannelList();

    int m_0;
};

class CGRouteSegment {
public:
    ~CGRouteSegment();

    int m_0;
};

class CGSegmentId {
public:
    ~CGSegmentId();

    int m_0;
};

class CGNavDevUpdateNodeCommand {
public:
    virtual ~CGNavDevUpdateNodeCommand();

private:
    CGSegmentId m_4;
    int m_8[4];
    CChannelList m_24;
    int m_28[3];
    int m_40;
    int m_44[2];
    CGRouteSegment m_52;
};

CGNavDevUpdateNodeCommand::~CGNavDevUpdateNodeCommand()
{
    m_40 = 0;
}
