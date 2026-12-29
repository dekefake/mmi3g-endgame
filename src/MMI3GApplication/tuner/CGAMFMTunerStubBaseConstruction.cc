/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV19CGAMFMTunerStubBase=0x0951b3c8 _ZN17CAMFMTunerStationD1Ev=0x08f6cb98 _ZN22CSGAMFMTunerAttribute8D1Ev=0x08f6cc00 _ZN18CTunerRegionValuesD1Ev=0x08445e74 _ZN22CSGAMFMTunerAttribute6D1Ev=0x0844605c _ZN22CSGAMFMTunerAttribute2D1Ev=0x084465b8 _ZN9CHBStringD1Ev=0x08077774 _ZN22CSGAMFMTunerAttribute1D1Ev=0x08445f30 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN19CGAMFMTunerStubBaseD1Ev=0x084466c8 _ZN19CGAMFMTunerStubBaseD0Ev=0x08446610 _ZdlPv=0x0807e414 _ZN19CGAMFMTunerStubBaseD2Ev=0x08446778 */
#include "CHBString.h"

#pragma interface

class CAMFMTunerStation {
public:
    ~CAMFMTunerStation();

    int m_0;
};

class CHBStubBase {
public:
    virtual ~CHBStubBase();

    int m_4[26];
};

class CSGAMFMTunerAttribute8 {
public:
    ~CSGAMFMTunerAttribute8();

    int m_0;
};

class CTunerRegionValues {
public:
    ~CTunerRegionValues();

    int m_0;
};

class CSGAMFMTunerAttribute6 {
public:
    ~CSGAMFMTunerAttribute6();

    int m_0;
};

class CSGAMFMTunerAttribute2 {
public:
    ~CSGAMFMTunerAttribute2();

    int m_0;
};

class CSGAMFMTunerAttribute1 {
public:
    ~CSGAMFMTunerAttribute1();

    int m_0;
};

class CGAMFMTunerStubBase : public CHBStubBase {
public:
    virtual ~CGAMFMTunerStubBase();

private:
    CSGAMFMTunerAttribute1 m_108;
    int m_112[14];
    CSGAMFMTunerAttribute2 m_168;
    int m_172[16];
    CHBString m_236;
    CSGAMFMTunerAttribute2 m_240;
    int m_244[14];
    CSGAMFMTunerAttribute2 m_300;
    int m_304[15];
    CSGAMFMTunerAttribute6 m_364;
    int m_368[6];
    CTunerRegionValues m_392;
    int m_396[20];
    CSGAMFMTunerAttribute8 m_476;
    int m_480[5];
    CAMFMTunerStation m_500;
};

CGAMFMTunerStubBase::~CGAMFMTunerStubBase()
{
}
