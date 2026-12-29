/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN17CAMFMTunerStationC1Ev=0x08f6ca2c _ZN18CTunerRegionValuesC1Ev=0x08445d98 _ZN19CGAMFMTunerStubBaseC1Ev=0x0844683c _ZN20CAMFMTunerAttribute0C1Ev=0x08445f14 _ZN20CAMFMTunerAttribute3C1Ev=0x08446330 _ZN20CAMFMTunerAttribute8C1Ev=0x08446000 _ZN21CAMFMTunerAttribute13C1Ev=0x08f6cbb0 _ZN21CAMFMTunerAttribute15C1Ev=0x08f6ca14 _ZN21CAMFMTunerAttribute19C1Ev=0x08446828 _ZTV19CGAMFMTunerStubBase=0x0951b3c8 */
#include "CHBString.h"

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *name, int count);
    virtual void vf00();

    int m_4[26];
};

class CAMFMTunerAttribute0 {
public:
    CAMFMTunerAttribute0();

    int m_0[15];
};

class CAMFMTunerAttribute3 {
public:
    CAMFMTunerAttribute3();

    int m_0[15];
};

class CAMFMTunerAttribute19 {
public:
    CAMFMTunerAttribute19();

    int m_0[16];
};

class CAMFMTunerAttribute8 {
public:
    CAMFMTunerAttribute8();

    int m_0[7];
};

class CTunerRegionValues {
public:
    CTunerRegionValues();

    int m_0[21];
};

class CAMFMTunerAttribute13 {
public:
    CAMFMTunerAttribute13();

    int m_0[2];
};

class CAMFMTunerAttribute15 {
public:
    CAMFMTunerAttribute15();

    int m_0[4];
};

class CAMFMTunerStation {
public:
    CAMFMTunerStation();

    int m_0[13];
};

extern const char serviceName[] __asm__("s_0951b48c");

class CGAMFMTunerStubBase : public CHBStubBase {
public:
    CGAMFMTunerStubBase();

private:
    CAMFMTunerAttribute0 m_108;
    CAMFMTunerAttribute3 m_168;
    int m_228[2];
    CHBString m_236;
    CAMFMTunerAttribute3 m_240;
    CAMFMTunerAttribute19 m_300;
    CAMFMTunerAttribute8 m_364;
    CTunerRegionValues m_392;
    CAMFMTunerAttribute13 m_476;
    CAMFMTunerAttribute15 m_484;
    CAMFMTunerStation m_500;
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
    int m_616;
    int m_620;
    int m_624;
    int m_628;
    int m_632;
};

CGAMFMTunerStubBase::CGAMFMTunerStubBase() : CHBStubBase(serviceName, 41)
{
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
    m_616 = 0;
    m_620 = 0;
    m_624 = 0;
    m_628 = 0;
    m_632 = 0;
}
