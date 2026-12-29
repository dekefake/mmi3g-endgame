/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN8SABEntryD1Ev=0x085bd820 _ZN13CPoiValueListD1Ev=0x08574bf8 _ZN14CNaviContainerD1Ev=0x0855e270 _ZN13CatalogFieldQD1Ev=0x087091f4 _ZN15CNavRouteRecordD1Ev=0x08569dd8 _ZN21CSPHNavigationRequestD1Ev=0x08717abc */
#include "CHBString.h"

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CNavRouteRecord {
public:
    ~CNavRouteRecord();

    int m_0;
};

class CNaviContainer {
public:
    ~CNaviContainer();

    int m_0;
};

class CPoiValueList {
public:
    ~CPoiValueList();

    int m_0;
};

class SABEntry {
public:
    ~SABEntry();

    int m_0;
};

class CatalogFieldQ {
public:
    ~CatalogFieldQ();

    int m_0;
};

class CSPHNavigationRequest {
public:
    ~CSPHNavigationRequest();

private:
    int m_0[6];
    CNaviContainer m_24;
    int m_28[25];
    CHBString m_128;
    int m_132[2];
    CNavRouteRecord m_140;
    int m_144[35];
    CatalogFieldQ m_284;
    int m_288[3];
    CNaviContainer m_300;
    int m_304[25];
    CHBString m_404;
    CHBString m_408;
    int m_412[2];
    CHBString m_420;
    int m_424[9];
    CNaviContainer m_460;
    int m_464[25];
    CNaviContainer m_564;
    int m_568[27];
    CNaviContainer m_676;
    int m_680[26];
    CHBSqlStringList m_784;
    int m_788[3];
    CHBString m_800;
    CHBString m_804;
    int m_808[4];
    CHBString m_824;
    int m_828[3];
    CHBString m_840;
    int m_844;
    CHBString m_848;
    int m_852[2];
    CHBString m_860;
    int m_864;
    CHBString m_868;
    int m_872[2];
    CPoiValueList m_880;
    int m_884[22];
    SABEntry m_972;
    int m_976[85];
    CHBString m_1316;
    int m_1320;
    CHBSqlStringList m_1324;
    int m_1328[4];
    CHBString m_1344;
    int m_1348[3];
    CHBString m_1360;
    CHBString m_1364;
    int m_1368[2];
    CHBString m_1376;
};

CSPHNavigationRequest::~CSPHNavigationRequest()
{
}
