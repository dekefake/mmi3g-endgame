/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV16CSPHTVTunerProxy=0x099daa10 _ZN10CTVEwsListD1Ev=0x089b4310 _ZN9CHBStringD1Ev=0x08077774 _ZN12CTVEpgDetailD1Ev=0x0907d3cc _ZN10CTVEpgListD1Ev=0x089b4368 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN15CTVTunedProgramD1Ev=0x0907cb74 _ZN6K0db8LD1Ev=0x089afcd8 _ZN9CHBClientD2Ev=0x080935d0 _ZN16CSPHTVTunerProxyD1Ev=0x091c1560 _ZN16CSPHTVTunerProxyD0Ev=0x091c14a4 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CHBClient {
public:
    virtual ~CHBClient();
    void disconnect() __asm__("FUN_080933dc");

    int m_4[25];
};

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class CTVEwsList {
public:
    ~CTVEwsList();

    int m_0;
};

class CTVEpgDetail {
public:
    ~CTVEpgDetail();

    int m_0;
};

class CTVEpgList {
public:
    ~CTVEpgList();

    int m_0;
};

class CTVTunedProgram {
public:
    ~CTVTunedProgram();

    int m_0;
};

class K0db8L {
public:
    ~K0db8L();

    int m_0;
};

class CSPHTVTunerProxy : public CHBClient {
public:
    virtual ~CSPHTVTunerProxy();

private:
    K0db8L m_104;
    int m_108[6];
    CTVTunedProgram m_132;
    int m_136[28];
    CPersistenceIntArray m_248;
    int m_252[3];
    CPersistenceIntArray m_264;
    int m_268[6];
    CTVEpgList m_292;
    int m_296[9];
    CTVEpgDetail m_332;
    int m_336[21];
    CHBString m_420;
    int m_424;
    CTVEwsList m_428;
};

CSPHTVTunerProxy::~CSPHTVTunerProxy()
{
    disconnect();
}
