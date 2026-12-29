/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10SStationHDC1Ev=0x08f6c558 _ZN9CHBStringD1Ev=0x08077774 _ZN20CSGHDTunerAttribute1D1Ev=0x08f6c748 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN27CAMFMTunerEngineeringStatusC1Ev=0x08f6c864 _ZN21CAMFMTunerAttribute15C1Ev=0x08f6ca14 _ZN17CAMFMTunerStationD1Ev=0x08f6cb98 _ZN22CSGAMFMTunerAttribute8D1Ev=0x08f6cc00 */
#include "CHBString.h"

class CAMFMTunerAttribute15 {
public:
    CAMFMTunerAttribute15();

    int m_0;
    signed char m_4;
};

class CMostPayload {
public:
    CMostPayload();

    int m_0;
};

class CAMFMTunerEngineeringStatus {
public:
    CAMFMTunerEngineeringStatus();

    int m_0;
    signed char m_4;
    char m_5[3];
    CMostPayload m_8;
};

class CAMFMTunerStation {
public:
    ~CAMFMTunerStation();

    int m_0[5];
    CHBString m_20;
};

class CSGAMFMTunerAttribute8 {
public:
    ~CSGAMFMTunerAttribute8();

    CHBString m_0;
    CHBString m_4;
};

class CSGHDTunerAttribute1 {
public:
    ~CSGHDTunerAttribute1();

    int m_0[3];
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
};

class SStationHD {
public:
    SStationHD();

    int m_0;
    int m_4;
    signed char m_8;
};

SStationHD::SStationHD()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CSGHDTunerAttribute1::~CSGHDTunerAttribute1()
{
}

CAMFMTunerEngineeringStatus::CAMFMTunerEngineeringStatus()
    : m_0(0), m_4(0)
{
}

CAMFMTunerAttribute15::CAMFMTunerAttribute15()
{
    m_0 = 1;
    m_4 = 0;
}

CAMFMTunerStation::~CAMFMTunerStation()
{
}

CSGAMFMTunerAttribute8::~CSGAMFMTunerAttribute8()
{
}
