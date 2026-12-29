/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CTVEpgListC1Ev=0x089b3e0c _ZN10CTVEwsListC1Ev=0x089b42f0 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN12CTVEpgDetailC1Ev=0x0907d398 _ZN13CTVTunerProxyC1Ev=0x091bef64 _ZN14CTVServiceListC1Ev=0x089af1fc _ZN15CTVTunedProgramC1Ev=0x0907caf0 _ZN7CIdListC1Ev=0x08099b5c _ZTV13CTVTunerProxy=0x099da908 */
#include "CHBString.h"

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *name, int count);
    virtual void vf00();

    int m_4[27];
};

class CTVServiceList {
public:
    CTVServiceList();

    int m_0[7];
};

class CTVTunedProgram {
public:
    CTVTunedProgram();

    int m_0[29];
};

class CIdList {
public:
    CIdList();

    int m_0[4];
};

class CTVEpgList {
public:
    CTVEpgList();

    int m_0[10];
};

class CTVEpgDetail {
public:
    CTVEpgDetail();

    int m_0[22];
};

class CTVEwsList {
public:
    CTVEwsList();

    int m_0[13];
};

extern const char serviceName[] __asm__("s_099daa04");

class CTVTunerProxy : public CHBStubBase {
public:
    CTVTunerProxy();

private:
    CTVServiceList m_services;
    CTVTunedProgram m_tunedProgram;
    CIdList m_256;
    CIdList m_272;
    int m_288[3];
    CTVEpgList m_epg;
    CTVEpgDetail m_epgDetail;
    CHBString m_428;
    int m_432;
    CTVEwsList m_436;
    int m_488;
    int m_492;
    int m_496;
    int m_500;
    int m_504;
    int m_508;
    int m_512;
    int m_516;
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
};

CTVTunerProxy::CTVTunerProxy() : CHBStubBase(serviceName, 50)
{
    m_488 = 0;
    m_492 = 0;
    m_496 = 0;
    m_500 = 0;
    m_504 = 0;
    m_508 = 0;
    m_512 = 0;
    m_516 = 0;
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
}
