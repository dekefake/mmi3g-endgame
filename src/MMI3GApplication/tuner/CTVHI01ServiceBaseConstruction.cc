/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV18CTVHI01ServiceBase=0x0951dc68 _ZN10CTVEwsListD1Ev=0x0847521c _ZN12CTVTunerInfoD1Ev=0x08474dbc _ZN10CTVEpgInfoD1Ev=0x08474d94 _ZN10CTVEpgListD1Ev=0x08475114 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN6TVListD1Ev=0x08475038 _ZN10CTVStationD1Ev=0x08474d64 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN18CTVHI01ServiceBaseD1Ev=0x08475324 _ZN18CTVHI01ServiceBaseD0Ev=0x08475274 _ZdlPv=0x0807e414 _ZN18CTVHI01ServiceBaseD2Ev=0x084753cc */

#pragma interface

#include "CHBStubBase.h"

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CTVEpgInfo {
public:
    ~CTVEpgInfo();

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

class CTVTunerInfo {
public:
    ~CTVTunerInfo();

    int m_0;
};

class TVList {
public:
    ~TVList();

    int m_0;
};

class CTVStation {
public:
    ~CTVStation();

    int m_0;
};

class CTVHI01ServiceBase : public CHBStubBase {
public:
    CTVHI01ServiceBase();
    virtual ~CTVHI01ServiceBase();

private:
    CTVStation m_108;
    int m_112[22];
    TVList m_200;
    int m_204[7];
    CMostPayload m_232;
    int m_236[6];
    CMostPayload m_260;
    int m_264[13];
    CTVEpgList m_316;
    int m_320[11];
    CTVEpgInfo m_364;
    int m_368[23];
    CTVTunerInfo m_460;
    int m_464[3];
    CTVEwsList m_476;
};

CTVHI01ServiceBase::~CTVHI01ServiceBase()
{
}
