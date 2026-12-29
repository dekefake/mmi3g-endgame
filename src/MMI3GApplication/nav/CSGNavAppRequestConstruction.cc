/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CNavRouteOptionD1Ev=0x0833d48c _ZN19CNavLocationDetailsD1Ev=0x08112304 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN12CNavLocationD1Ev=0x080ff20c _ZN10CNavGeoPosD1Ev=0x0834043a _ZN9CHBStringD1Ev=0x08077774 _ZN18CNavNumberedRoutesD1Ev=0x08131060 _ZN9CNavRouteD1Ev=0x0833edd4 _ZN18CGNavAppAttributeWD1Ev=0x081310c0 _ZN16CSGNavAppRequestD1Ev=0x0817b8c8 */
#include "CHBString.h"

class CGNavAppAttributeW {
public:
    ~CGNavAppAttributeW();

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

class CNavLocationDetails {
public:
    ~CNavLocationDetails();

    int m_0;
};

class CNavNumberedRoutes {
public:
    ~CNavNumberedRoutes();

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

class CSGNavAppRequest {
public:
    ~CSGNavAppRequest();

private:
    int m_0[4];
    CNavLocationDetails m_16;
    int m_20[24];
    CHBString m_116;
    int m_120;
    CGNavAppAttributeW m_124;
    int m_128[28];
    CNavRoute m_240;
    int m_244[33];
    CNavNumberedRoutes m_376;
    int m_380[37];
    CNavLocation m_528;
    int m_532[7];
    CHBString m_560;
    CNavRouteOption m_564;
    int m_568[14];
    CNavLocation m_624;
    int m_628[8];
    CMostPayload m_660;
    int m_664[5];
    CHBString m_684;
    CHBString m_688;
    int m_692[3];
    CHBString m_704;
    int m_708[5];
    CHBString m_728;
    int m_732[8];
    CNavGeoPos m_764;
    int m_768;
    CNavLocation m_772;
    int m_776[11];
    CNavLocation m_820;
    int m_824[7];
    CMostPayload m_852;
    int m_856[8];
    CNavLocationDetails m_888;
    int m_892[25];
    CNavRouteOption m_992;
};

CSGNavAppRequest::~CSGNavAppRequest()
{
}
