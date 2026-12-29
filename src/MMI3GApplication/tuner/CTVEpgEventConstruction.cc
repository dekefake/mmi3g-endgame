/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CTVEpgEventC1Ev=0x08474738 _ZN8CTVEventC1Ev=0x084748c8 _ZN9CHBStringD1Ev=0x08077774 _ZN10CTVStationD1Ev=0x08474d64 _ZN14CTVEpgInfoDataD1Ev=0x084749b4 _ZN10CTVEpgInfoD1Ev=0x08474d94 _ZN12CTVTunerInfoD1Ev=0x08474dbc _ZN12CTVEventInfoD1Ev=0x084750e4 */
#include "CHBString.h"

class CTVEpgEvent {
public:
    CTVEpgEvent();

    CHBString m_0;
};

class CTVEpgInfoData {
public:
    ~CTVEpgInfoData();

    int m_0;
};

class CTVEpgInfo {
public:
    ~CTVEpgInfo();

    int m_0[2];
    CTVEpgInfoData m_8;
    int m_12[7];
    CTVEpgInfoData m_40;
};

class CTVEvent {
public:
    CTVEvent();

    CHBString m_0;
};

class CTVEventInfo {
public:
    ~CTVEventInfo();

    int m_0[2];
    CHBString m_8;
    CHBString m_12;
    int m_16[2];
    CHBString m_24;
};

class CTVStation {
public:
    ~CTVStation();

    int m_0;
    CHBString m_4;
    CHBString m_8;
    int m_12[12];
    CHBString m_60;
};

class CTVTunerInfo {
public:
    ~CTVTunerInfo();

    CHBString m_0;
    int m_4;
    CHBString m_8;
    CHBString m_12;
};

CTVEpgEvent::CTVEpgEvent()
{
}

CTVEvent::CTVEvent()
{
}

CTVStation::~CTVStation()
{
}

CTVEpgInfo::~CTVEpgInfo()
{
}

CTVTunerInfo::~CTVTunerInfo()
{
}

CTVEventInfo::~CTVEventInfo()
{
}
