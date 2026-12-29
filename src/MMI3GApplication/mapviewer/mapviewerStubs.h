#ifndef MAPVIEWERSTUBS_H
#define MAPVIEWERSTUBS_H

#pragma interface
#include "../object/CGDrawPoiState.h"
#include "../object/CGMap2DAttribute1.h"
#include "../object/CGMapIZAttribute1.h"
#include "../object/CGMapNameHitList.h"
#include "../object/CGMapRouteList.h"
#include "../object/CGMapRouteStates.h"
#include "../object/CHBStubBase.h"

class CGMapViewerJVStub : public CHBStubBase {
public:
    CGMapViewerJVStub();
    virtual ~CGMapViewerJVStub();

    int m_108[2];
    CGMapIZAttribute1 m_mapIZAttribute1;
};

class CGMap2DStub : public CHBStubBase {
public:
    CGMap2DStub();
    virtual ~CGMap2DStub();

    int m_108[10];
    CGMap2DAttribute1 m_map2DAttribute1;
    CGMapNameHitList m_mapNameHitList1;
    int m_312;
    CGMapRouteList m_mapRouteList;
    CGMapRouteStates m_mapRouteStates;
    int m_400[3];
    CGMapNameHitList m_mapNameHitList2;
    CGDrawPoiState m_drawPoiState;
};

class CGMapWindowManagerStub : public CHBStubBase {
public:
    CGMapWindowManagerStub();
    virtual ~CGMapWindowManagerStub();
};

class CTmcWndServiceBase : public CHBStubBase {
public:
    CTmcWndServiceBase();
    virtual ~CTmcWndServiceBase();
};

#endif
