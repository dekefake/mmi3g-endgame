/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN16SHbStringHolder3C1Ev=0x090737d8 _ZN17CSPHAMFMTunerStubC1Ev=0x0912a910 _ZN18CGTmcEventCodeListC1Ev=0x0806244c _ZN21CSPHAMFMTunerResponseC1ER15CHBOutputStream=0x0912d1a0 _ZN21CSPHAMFMTunerResponseC1Ev=0x0912cd48 _ZN24SAdditionalStationInfoHDC1Ev=0x09073ab0 _ZN5SDataC1Ev=0x0912a4e0 _ZN6SData2C1Ev=0x0912a8f0 _ZN6SData3C1Ev=0x09073dc0 _ZN8SStationC1Ev=0x0907344c _ZTV17CSPHAMFMTunerStub=0x099d20c4 */
#pragma interface

class CHBOutputStream;

class CHBStubBase {
public:
    CHBStubBase(const char *, int);
    ~CHBStubBase();
    virtual void vf00();

    char m_unused4[104];
};

class SStation {
public:
    SStation();
    ~SStation();

    char m_data0[16];
};

class SData {
public:
    SData();
    ~SData();

    char m_data0[28];
};

class CGTmcEventCodeList {
public:
    CGTmcEventCodeList();
    ~CGTmcEventCodeList();

    char m_data0[16];
};

class SData2 {
public:
    SData2();
    ~SData2();

    char m_data0[32];
};

class SHbStringHolder3 {
public:
    SHbStringHolder3();
    ~SHbStringHolder3();

    char m_data0[28];
};

class SAdditionalStationInfoHD {
public:
    SAdditionalStationInfoHD();
    ~SAdditionalStationInfoHD();

    char m_data0[28];
};

class SData3 {
public:
    SData3();
    ~SData3();

    char m_data0[60];
};

class CSPHAMFMTunerStub : public CHBStubBase {
public:
    CSPHAMFMTunerStub();

    SStation m_108;
    SData m_124;
    CGTmcEventCodeList m_152;
    CGTmcEventCodeList m_168;
    SData2 m_184;
    SHbStringHolder3 m_216;
    SAdditionalStationInfoHD m_244;
    SData3 m_272;
    int m_332;
    int m_336;
    int m_340;
    int m_344;
    int m_348;
    int m_352;
    int m_356;
    int m_360;
    int m_364;
    int m_368;
    int m_372;
    int m_376;
    int m_380;
};

class CSPHAMFMTunerResponse {
public:
    CSPHAMFMTunerResponse();
    CSPHAMFMTunerResponse(CHBOutputStream &stream);

    SStation m_0;
    SData m_16;
    CGTmcEventCodeList m_44;
    CGTmcEventCodeList m_60;
    SData2 m_76;
    SHbStringHolder3 m_108;
    SAdditionalStationInfoHD m_136;
    SData3 m_164;
};

extern const char s_sPHAMFMTuner[] __asm__("s_099d2170");

CHBOutputStream &operator<<(CHBOutputStream &stream, const SStation &value) __asm__("FUN_0912d038");

CSPHAMFMTunerStub::CSPHAMFMTunerStub()
    : CHBStubBase(s_sPHAMFMTuner, 29), m_332(0), m_336(0), m_340(0), m_344(0), m_348(0), m_352(0), m_356(0), m_360(0), m_364(0), m_368(0), m_372(0), m_376(0), m_380(0)
{
}

CSPHAMFMTunerResponse::CSPHAMFMTunerResponse()
{
}

CSPHAMFMTunerResponse::CSPHAMFMTunerResponse(CHBOutputStream &stream)
{
    stream << m_0;
}
