/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CTmcSelectionFilter=0x0986c698 _ZN23CTmcSelectionFilterDataD1Ev=0x08e4a204 _ZN19CTmcSelectionFilterD0Ev=0x08e4a3bc _ZdlPv=0x0807e414 _ZTV17CSNCTMCTunerProxy=0x0986c754 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN15CTmcStationListD1Ev=0x081b1b2c _ZN14CTmcFilterListD1Ev=0x081b1b88 _ZN9CHBClientD2Ev=0x080935d0 _ZN17CSNCTMCTunerProxyD1Ev=0x08e4a87c _ZN17CSNCTMCTunerProxyD0Ev=0x08e4a814 */

#pragma interface

class CHBClient {
public:
    virtual ~CHBClient();
    void disconnect() __asm__("FUN_080933dc");

    int m_4[25];
};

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

class CSNCTMCTunerProxy : public CHBClient {
public:
    virtual ~CSNCTMCTunerProxy();

    CTmcFilterList m_104;
    int m_108[9];
    CTmcStationList m_144;
    int m_148[14];
    CMostPayload m_204;
};

class CTmcSelectionFilterData {
public:
    ~CTmcSelectionFilterData();

    int m_0;
};

class CTmcSelectionFilter {
public:
    virtual ~CTmcSelectionFilter();

    int m_4;
    CTmcSelectionFilterData m_8;
};

CTmcSelectionFilter::~CTmcSelectionFilter()
{
}

CSNCTMCTunerProxy::~CSNCTMCTunerProxy()
{
    disconnect();
}
