/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CNavLocationD1Ev=0x080ff20c _ZN14CNavDtorBase19D1Ev=0x08d78de0 _ZN15CNavDevRTSMBaseD2Ev=0x08d84820 _ZN16CMostTrailDeviceD1Ev=0x08e27fa0 _ZN17CGNavDevDetailGetD1Ev=0x08d8e734 _ZN17CNavLocationInputD1Ev=0x08100d88 _ZN17CNavObjectMember1D1Ev=0x08d7be48 _ZN23CNavExLogdevPositioningD1Ev=0x08e2d898 _ZN24CNavExLogdevSpeechOutputD1Ev=0x08e2aed4 _ZN25CNavExLogdevLocationInputD1Ev=0x08e2f3a8 _ZN25CNavExLogdevRouteGuidanceD1Ev=0x08e2b2d8 _ZN25CNavExLogdevStatusControlD1Ev=0x08e2a4b0 _ZN27CGNavDevRouteGuidanceDeviceD1Ev=0x08e2c728 _ZN27CNavExLogdevTrailManagementD1Ev=0x08e28d1c _ZN33CGNavDevRGAlternativSMPrimaryBaseD1Ev=0x08d745d4 _ZN9CNavRouteD1Ev=0x0833edd4 _ZTV14CNavDtorBase19=0x09840da4 _ZTV33CGNavDevRGAlternativSMPrimaryBase=0x0983f320 _ZdlPv=0x0807e414 */
#pragma interface

class CNavDevRTSMBase {
public:
    virtual ~CNavDevRTSMBase();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual void vfbc();
    virtual void vfc0();
    virtual void vfc4();
    virtual void vfc8();

    char m_unused4[16];
};

class SData2 {
public:
    virtual void vf00();

    char m_unused4[12];
};

class CNavLocation {
public:
    ~CNavLocation();

    char m_data0[32];
};

class CGNavDevDetailGet {
public:
    ~CGNavDevDetailGet();

    char m_data0[128];
};

class CNavRoute {
public:
    ~CNavRoute();

    char m_data0[136];
};

class CGNavDevRGAlternativSMPrimaryBase : public CNavDevRTSMBase, public SData2 {
public:
    virtual ~CGNavDevRGAlternativSMPrimaryBase();

    CNavLocation m_36;
    CGNavDevDetailGet m_68;
    CNavRoute m_196;
    CNavRoute m_332;
};

class CNavLocationInput {
public:
    ~CNavLocationInput();

    char m_data[4];
};

class CNavDtorBase19 : public CNavDevRTSMBase {
public:
    virtual ~CNavDtorBase19();

    char m_unused20[56];
    CNavLocationInput m_76;
};

class CNavExLogdevSpeechOutput {
public:
    ~CNavExLogdevSpeechOutput();

    char m_data0[184];
};

class CNavExLogdevLocationInput {
public:
    ~CNavExLogdevLocationInput();

    char m_data0[188];
};

class CNavExLogdevPositioning {
public:
    ~CNavExLogdevPositioning();

    char m_data0[188];
};

class CGNavDevRouteGuidanceDevice {
public:
    ~CGNavDevRouteGuidanceDevice();

    char m_data0[188];
};

class CNavExLogdevRouteGuidance {
public:
    ~CNavExLogdevRouteGuidance();

    char m_data0[188];
};

class CNavExLogdevStatusControl {
public:
    ~CNavExLogdevStatusControl();

    char m_data0[184];
};

class CMostTrailDevice {
public:
    ~CMostTrailDevice();

    char m_data0[188];
};

class CNavExLogdevTrailManagement {
public:
    ~CNavExLogdevTrailManagement();

    char m_data[4];
};

class CNavObjectMember1 {
public:
    ~CNavObjectMember1();

    char m_unused0[4];
    CNavExLogdevSpeechOutput m_4;
    CNavExLogdevLocationInput m_188;
    CNavExLogdevPositioning m_376;
    CGNavDevRouteGuidanceDevice m_564;
    CNavExLogdevRouteGuidance m_752;
    CNavExLogdevStatusControl m_940;
    CMostTrailDevice m_1124;
    CNavExLogdevTrailManagement m_1312;
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c(int, int);
};

void process(SData *data, int value) __asm__("FUN_08d7b53c");

CGNavDevRGAlternativSMPrimaryBase::~CGNavDevRGAlternativSMPrimaryBase()
{
}

CNavDtorBase19::~CNavDtorBase19()
{
}

void process(SData *data, int value)
{
    data->vf0c(value, 0);
}

CNavObjectMember1::~CNavObjectMember1()
{
}
