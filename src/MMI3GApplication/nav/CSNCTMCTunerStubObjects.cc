/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV16CSNCTMCTunerStub=0x09409698 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN15CTmcStationListD1Ev=0x081b1b2c _ZN14CTmcFilterListD1Ev=0x081b1b88 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN16CSNCTMCTunerStubD1Ev=0x081b27ec _ZN16CSNCTMCTunerStubD0Ev=0x081b2790 _ZdlPv=0x0807e414 _ZN16CSNCTMCTunerStubD2Ev=0x081b2840 */

#pragma interface

#include "CHBStubBase.h"

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CTmcStationList {
public:
    ~CTmcStationList();

    int m_0;
};

class CTmcFilterList {
public:
    ~CTmcFilterList();

    int m_0;
};

class CSNCTMCTunerStub : public CHBStubBase {
public:
    CSNCTMCTunerStub();
    virtual ~CSNCTMCTunerStub();

private:
    int m_108;
    CTmcFilterList m_112;
    int m_116[9];
    CTmcStationList m_152;
    int m_156[14];
    CMostPayload m_212;
};

CSNCTMCTunerStub::~CSNCTMCTunerStub()
{
}
