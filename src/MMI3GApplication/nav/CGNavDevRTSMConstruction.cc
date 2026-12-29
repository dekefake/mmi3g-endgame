/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CGNavDevRTSM=0x0983dd34 _ZN14CGRouteSegmentD1Ev=0x0833b30c _ZN15CGRouteTreeNodeD1Ev=0x08d878cc _ZN14CGMapRouteListD1Ev=0x08d28dcc _ZN11CGSegmentIdD1Ev=0x081b0388 _ZN16CNavSectionInfosD1Ev=0x08e37938 _ZN12CChannelListD1Ev=0x0808588c _ZN15CNavDevRTSMBaseD2Ev=0x08d84820 _ZN12CGNavDevRTSMD2Ev=0x08d6d124 */

#pragma interface

class CChannelList {
public:
    ~CChannelList();

    int m_0;
};

class CGMapRouteList {
public:
    ~CGMapRouteList();

    int m_0;
};

class CNavDevRTSMBase {
public:
    virtual ~CNavDevRTSMBase();

    int m_4[4];
};

class CGRouteSegment {
public:
    ~CGRouteSegment();

    int m_0;
};

class CGRouteTreeNode {
public:
    ~CGRouteTreeNode();

    int m_0;
};

class CGSegmentId {
public:
    ~CGSegmentId();

    int m_0;
};

class CNavSectionInfos {
public:
    ~CNavSectionInfos();

    int m_0;
};

class CGNavDevRTSM : public CNavDevRTSMBase {
public:
    virtual ~CGNavDevRTSM();

private:
    CGRouteTreeNode m_20;
    int m_24[100];
    CChannelList m_424;
    int m_428[3];
    CNavSectionInfos m_440;
    int m_444[56];
    CGSegmentId m_668;
    int m_672[4];
    CGSegmentId m_688;
    int m_692[4];
    CGSegmentId m_708;
    int m_712[4];
    CGSegmentId m_728;
    int m_732[4];
    CGMapRouteList m_748;
    int m_752[8];
    CGRouteSegment m_784;
    int m_788[93];
    CGRouteTreeNode m_1160;
    int m_1164[100];
    CGRouteSegment m_1564;
};

CGNavDevRTSM::~CGNavDevRTSM()
{
}
