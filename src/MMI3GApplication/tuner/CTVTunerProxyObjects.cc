/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV13CTVTunerProxy=0x099da908 _ZN10CTVEwsListD1Ev=0x089b4310 _ZN9CHBStringD1Ev=0x08077774 _ZN12CTVEpgDetailD1Ev=0x0907d3cc _ZN10CTVEpgListD1Ev=0x089b4368 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN15CTVTunedProgramD1Ev=0x0907cb74 _ZN6K0db8LD1Ev=0x089afcd8 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN13CTVTunerProxyD1Ev=0x091bee14 _ZN13CTVTunerProxyD0Ev=0x091bed64 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CHBStubBase {
public:
    virtual ~CHBStubBase();

    int m_4[27];
};

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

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

class CTVEwsList {
public:
    ~CTVEwsList();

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

class CTVTunerProxy : public CHBStubBase {
public:
    virtual ~CTVTunerProxy();

private:
    K0db8L m_112;
    int m_116[6];
    CTVTunedProgram m_140;
    int m_144[28];
    CPersistenceIntArray m_256;
    int m_260[3];
    CPersistenceIntArray m_272;
    int m_276[6];
    CTVEpgList m_300;
    int m_304[9];
    CTVEpgDetail m_340;
    int m_344[21];
    CHBString m_428;
    int m_432;
    CTVEwsList m_436;
};

CTVTunerProxy::~CTVTunerProxy()
{
}
