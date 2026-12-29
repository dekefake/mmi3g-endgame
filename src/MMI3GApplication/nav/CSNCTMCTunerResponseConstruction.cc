/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadD1Ev=0x0807d524 _ZN15CTmcStationListD1Ev=0x081b1b2c _ZN14CTmcFilterListD1Ev=0x081b1b88 _ZN20CSNCTMCTunerResponseD1Ev=0x081b32ac */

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

class CSNCTMCTunerResponse {
public:
    ~CSNCTMCTunerResponse();

private:
    int m_0;
    CTmcFilterList m_4;
    int m_8[9];
    CTmcStationList m_44;
    int m_48[14];
    CMostPayload m_104;
};

CSNCTMCTunerResponse::~CSNCTMCTunerResponse()
{
}
