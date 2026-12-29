/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN8InfoListD1Ev=0x08562ab4 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN8CMapViewD1Ev=0x09061bfc _ZN10CRouteListD1Ev=0x0855e1c4 _ZN9InfoEntryD1Ev=0x0855e2d8 _ZN17CSelectedSegmentsD1Ev=0x09061bbc _ZN12CChannelListD1Ev=0x0808588c _ZN14VisiblePOIListD1Ev=0x08562a64 _ZN10CScaleListD1Ev=0x08111b1c _ZN9CDmsOrderD1Ev=0x08111b6c _ZN18ScreenViewPortListD1Ev=0x0855e1ec _ZN23CSPHMapViewerAttributesD1Ev=0x09066d88 */

class CChannelList {
public:
    ~CChannelList();

    int m_0;
};

class CDmsOrder {
public:
    ~CDmsOrder();

    int m_0;
};

class CMapView {
public:
    ~CMapView();

    int m_0;
};

class CRouteList {
public:
    ~CRouteList();

    int m_0;
};

class InfoList {
public:
    ~InfoList();

    int m_0;
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class InfoEntry {
public:
    ~InfoEntry();

    int m_0;
};

class CSelectedSegments {
public:
    ~CSelectedSegments();

    int m_0;
};

class VisiblePOIList {
public:
    ~VisiblePOIList();

    int m_0;
};

class CScaleList {
public:
    ~CScaleList();

    int m_0;
};

class ScreenViewPortList {
public:
    ~ScreenViewPortList();

    int m_0;
};

class CSPHMapViewerAttributes {
public:
    ~CSPHMapViewerAttributes();

private:
    int m_0[4];
    CChannelList m_16;
    int m_20[3];
    ScreenViewPortList m_32;
    int m_36[6];
    CDmsOrder m_60;
    int m_64[3];
    CDmsOrder m_76;
    int m_80[4];
    CScaleList m_96;
    int m_100[11];
    VisiblePOIList m_144;
    int m_148[8];
    CChannelList m_180;
    int m_184[5];
    CSelectedSegments m_204;
    int m_208[2];
    InfoEntry m_216;
    int m_220[34];
    CRouteList m_356;
    int m_360[8];
    CMapView m_392;
    int m_396[5];
    CTmcIdList m_416;
    int m_420[4];
    InfoList m_436;
};

CSPHMapViewerAttributes::~CSPHMapViewerAttributes()
{
}
