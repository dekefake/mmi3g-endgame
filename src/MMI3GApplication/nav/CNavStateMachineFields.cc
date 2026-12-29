/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CGNavAppSOSMNode=0x093f2e5c _ZN16CGNavAppSOSMNodeD1Ev=0x08135ef0 _ZTV16CGNavAppRISMNode=0x093f6cb4 _ZN16CGNavAppRISMNodeD1Ev=0x0813ad28 _ZTV16CGNavAppLISMNode=0x093fa414 _ZN16CGNavAppLISMNodeD1Ev=0x08146fec _ZN11CScoutInOut4SWayC1Ev=0x0821d3a4 */
#pragma interface

extern const char s_navBasicDate[] __asm__("s_09a1e15c");

const char *navBasicDate() __asm__("FUN_0938915c");

class CGNavAppSM {
public:
    int demoSpeed() const __asm__("FUN_08129348");

private:
    char m_pad0[4740];
    int m_demoSpeed;
};

class CGNavAppSOSMNode {
public:
    virtual ~CGNavAppSOSMNode();
};

class CGNavAppRISMNode {
public:
    virtual ~CGNavAppRISMNode();
};

class CGNavAppLISMNode {
public:
    virtual ~CGNavAppLISMNode();
};

class CScoutInOut {
public:
    struct SWay {
        SWay();

        int m_0;
        int m_4;
        int m_8;
        int m_12;
        int m_16;
        int m_20;
        int m_24;
        int m_28;
        int m_32;
        int m_36;
        int m_40;
    };
};

class CNavRISegmentInfo {
public:
    int readSegmentValue(int *out) const __asm__("FUN_08e361f0");

private:
    int m_pad0[2];
    int m_value;
};

class CISPosFalt {
public:
    int isPending() const __asm__("FUN_08e9c8ec");

private:
    char m_pad0[10144];
    int m_pending;
};

int CGNavAppSM::demoSpeed() const
{
    return m_demoSpeed;
}

CGNavAppSOSMNode::~CGNavAppSOSMNode()
{
}

CGNavAppRISMNode::~CGNavAppRISMNode()
{
}

CGNavAppLISMNode::~CGNavAppLISMNode()
{
}

CScoutInOut::SWay::SWay()
    : m_0(-1)
    , m_4(0)
    , m_12(9999)
    , m_8(0)
    , m_16(0)
    , m_20(0)
    , m_24(0)
    , m_28(0)
    , m_32(0)
    , m_36(0)
    , m_40(0)
{
}

int CNavRISegmentInfo::readSegmentValue(int *out) const
{
    *out = m_value;
    return 1;
}

int CISPosFalt::isPending() const
{
    return m_pending;
}

const char *navBasicDate()
{
    return s_navBasicDate;
}
