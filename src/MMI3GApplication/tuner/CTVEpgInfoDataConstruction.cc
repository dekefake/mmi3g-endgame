/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN14CTVEpgInfoDataD1Ev=0x084749b4 _ZTV18CTVHI01ServiceBase=0x0951dc68 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN10CTVStationC1Ev=0x08474750 _ZN14CTVProgramListC1Ev=0x08475090 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN14CTVStationListC1Ev=0x08424b64 _ZN10CTVEpgListC1Ev=0x0847516c _ZN10CTVEpgInfoC1Ev=0x084749ec _ZN6TVCmd2C1Ev=0x08474888 _ZN13CTVKeyCommandC1Ev=0x084748a6 _ZN12CTVTunerInfoC1Ev=0x08474aec _ZN10CTVEwsListC1Ev=0x084754dc _ZN18CTVHI01ServiceBaseC2Ev=0x084754fc */
#include "CHBString.h"

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CMostPayload {
public:
    CMostPayload();

    int m_0;
};

class CTVEpgInfo {
public:
    CTVEpgInfo();

    int m_0;
};

class CTVEpgInfoData {
public:
    ~CTVEpgInfoData();

    CHBString m_0;
    int m_4[3];
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
};

class CTVEpgList {
public:
    CTVEpgList();

    int m_0;
};

class CTVEwsList {
public:
    CTVEwsList();

    int m_0;
};

class CTVStation {
public:
    CTVStation();

    int m_0;
};

class CTVProgramList {
public:
    CTVProgramList();

    int m_0;
};

class CTVStationList {
public:
    CTVStationList();

    int m_0;
};

class TVCmd2 {
public:
    TVCmd2();

    int m_0;
};

class CTVKeyCommand {
public:
    CTVKeyCommand();

    int m_0;
};

class CTVTunerInfo {
public:
    CTVTunerInfo();

    int m_0;
};

class CTVHI01ServiceBase : public CHBStubBase {
public:
    CTVHI01ServiceBase();
    virtual ~CTVHI01ServiceBase();

    CTVStation m_108;
    int m_112[22];
    CTVProgramList m_200;
    int m_204[7];
    CMostPayload m_232;
    int m_236[6];
    CMostPayload m_260;
    int m_264[7];
    CTVStationList m_292;
    int m_296[5];
    CTVEpgList m_316;
    int m_320[11];
    CTVEpgInfo m_364;
    int m_368[17];
    TVCmd2 m_436;
    int m_440[3];
    CTVKeyCommand m_452;
    int m_456;
    CTVTunerInfo m_460;
    int m_464[3];
    CTVEwsList m_476;
    int m_480[10];
    int m_520;
    int m_524;
    int m_528;
    int m_532;
    int m_536;
    int m_540;
    int m_544;
    int m_548;
    int m_552;
    int m_556;
    int m_560;
    int m_564;
    int m_568;
    int m_572;
    int m_576;
    int m_580;
    int m_584;
    int m_588;
    int m_592;
    int m_596;
    int m_600;
    int m_604;
    int m_608;
    int m_612;
};

extern const char textSGTVHI01[] __asm__("s_0951ddbc");

CTVEpgInfoData::~CTVEpgInfoData()
{
}

CTVHI01ServiceBase::CTVHI01ServiceBase()
    : CHBStubBase(textSGTVHI01, 66)
{
    m_520 = 0;
    m_524 = 0;
    m_528 = 0;
    m_532 = 0;
    m_536 = 0;
    m_540 = 0;
    m_544 = 0;
    m_548 = 0;
    m_552 = 0;
    m_556 = 0;
    m_560 = 0;
    m_564 = 0;
    m_568 = 0;
    m_572 = 0;
    m_576 = 0;
    m_580 = 0;
    m_584 = 0;
    m_588 = 0;
    m_592 = 0;
    m_596 = 0;
    m_600 = 0;
    m_604 = 0;
    m_608 = 0;
    m_612 = 0;
}
