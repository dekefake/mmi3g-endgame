#ifndef MAPVIEWERPROXIES_H
#define MAPVIEWERPROXIES_H

#pragma interface
#include "../object/CGDrawPoiState.h"
#include "../object/CGMap2DAttribute1.h"
#include "../object/CGMapIZAttribute1.h"
#include "../object/CGMapNameHitList.h"
#include "../object/CGMapRouteList.h"
#include "../object/CGMapRouteStates.h"
#include "CHBProxyBase.h"

class CGMapCompassProxy : public CHBProxyBase {
public:
    CGMapCompassProxy();
    virtual ~CGMapCompassProxy();
};

class CGMapJVProxy : public CHBProxyBase {
public:
    CGMapJVProxy();
    virtual ~CGMapJVProxy();

    int m_100[2];
    CGMapIZAttribute1 m_mapIZAttribute1;
};

class CGMapRGSProxy : public CHBProxyBase {
public:
    CGMapRGSProxy();
    virtual ~CGMapRGSProxy();
};

class CGMapCamera {
public:
    CGMapCamera();
    ~CGMapCamera();

    int m_0[10];
};

class CGMapIZProxy : public CHBProxyBase {
public:
    CGMapIZProxy();
    virtual ~CGMapIZProxy();

    int m_100[2];
    CGMapIZAttribute1 m_mapIZAttribute1;
    CGMapCamera m_mapCamera;
};

class CGMap2DAttribute11 {
public:
    CGMap2DAttribute11();
    ~CGMap2DAttribute11();

    int m_0;
};

class CGMap2DProxy : public CHBProxyBase {
public:
    CGMap2DProxy();
    virtual ~CGMap2DProxy();

    int m_100[10];
    CGMap2DAttribute1 m_map2DAttribute1;
    CGMapNameHitList m_mapNameHitList1;
    int m_304;
    CGMapRouteList m_mapRouteList;
    CGMapRouteStates m_mapRouteStates;
    int m_392[3];
    CGMapNameHitList m_mapNameHitList2;
    CGDrawPoiState m_drawPoiState;
    CGMapCamera m_mapCamera1;
    int m_680;
    CGMapNameHitList m_mapNameHitList3;
    int m_800[3];
    CGMapNameHitList m_mapNameHitList4;
    int m_928[4];
    CGMapCamera m_mapCamera2;
    CGMap2DAttribute11 m_map2DAttribute11;
};

#endif
