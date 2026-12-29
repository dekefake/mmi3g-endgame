/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CMostPayloadD1Ev=0x0807d524 _ZN9CHBStringD1Ev=0x08077774 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN14CGRouteSegmentD1Ev=0x0833b30c _ZN9CNavRouteD1Ev=0x0833edd4 _ZN10CNavGeoPosD1Ev=0x0834043a _ZN15CNavRouteOptionD1Ev=0x0833d48c _ZN12CNavLocationD1Ev=0x080ff20c _ZN10CTmcIdListD1Ev=0x0804d504 _ZN13CSGNavRequestD1Ev=0x0810c550 */
#include "CHBString.h"

class CGRouteSegment {
public:
    ~CGRouteSegment();

    int m_0;
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CNavGeoPos {
public:
    ~CNavGeoPos();

    int m_0;
};

class CNavLocation {
public:
    ~CNavLocation();

    int m_0;
};

class CNavRoute {
public:
    ~CNavRoute();

    int m_0;
};

class CNavRouteOption {
public:
    ~CNavRouteOption();

    int m_0;
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CSGNavRequest {
public:
    ~CSGNavRequest();

private:
    int m_0[2];
    CHBString m_8;
    int m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    int m_28[3];
    CTmcIdList m_40;
    int m_44[4];
    CHBString m_60;
    int m_64;
    CHBString m_68;
    CTmcIdList m_72;
    int m_76[11];
    CNavLocation m_120;
    int m_124[7];
    CNavLocation m_152;
    int m_156[11];
    CHBString m_200;
    int m_204;
    CNavRoute m_208;
    int m_212[33];
    CNavLocation m_344;
    int m_348[14];
    CGRouteSegment m_404;
    int m_408[91];
    CGRouteSegment m_772;
    int m_776[96];
    CHBString m_1160;
    CNavRouteOption m_1164;
    int m_1168[2];
    CGRouteSegment m_1176;
    int m_1180[96];
    CNavGeoPos m_1564;
    int m_1568;
    CNavGeoPos m_1572;
    int m_1576;
    CNavGeoPos m_1580;
    int m_1584;
    CNavGeoPos m_1588;
    int m_1592;
    CNavRoute m_1596;
    int m_1600[33];
    CGRouteSegment m_1732;
    int m_1736[95];
    CHBString m_2116;
    CHBString m_2120;
    CHBString m_2124;
    CHBString m_2128;
    CHBSqlStringList m_2132;
    int m_2136[3];
    CHBString m_2148;
    CHBString m_2152;
    CHBString m_2156;
    int m_2160[10];
    CMostPayload m_2200;
};

CSGNavRequest::~CSGNavRequest()
{
}
