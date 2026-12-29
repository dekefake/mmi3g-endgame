#ifndef CSPHMAPVIEWERSTUB_H
#define CSPHMAPVIEWERSTUB_H

#include "CHBStubClient.h"

struct MapViewerStubValueA {
    MapViewerStubValueA &operator=(const MapViewerStubValueA &other) __asm__("FUN_09061834");
    int m_0[2];
};

struct MapViewerStubValueB {
    MapViewerStubValueB &operator=(const MapViewerStubValueB &other) __asm__("FUN_081153c4");
    int m_0[4];
};

struct MapViewerStubValueC {
    MapViewerStubValueC &operator=(const MapViewerStubValueC &other) __asm__("FUN_09062fd8");
    int m_0[7];
};

struct MapViewerStubValueD {
    MapViewerStubValueD &operator=(const MapViewerStubValueD &other) __asm__("FUN_081152c8");
    int m_0[4];
};

struct MapViewerStubValueE {
    MapViewerStubValueE &operator=(const MapViewerStubValueE &other) __asm__("FUN_090617c8");
    int m_0[2];
};

struct MapViewerStubValueF {
    MapViewerStubValueF &operator=(const MapViewerStubValueF &other) __asm__("FUN_090583bc");
    int m_0[5];
};

struct CHBReportData {
    CHBReportData &operator=(const CHBReportData &other) __asm__("FUN_08086194");
    int m_0[4];
};

struct MapViewerStubValueG {
    MapViewerStubValueG &operator=(const MapViewerStubValueG &other) __asm__("FUN_09061b94");
    int m_0[2];
};

struct MapViewerStubValueH {
    MapViewerStubValueH &operator=(const MapViewerStubValueH &other) __asm__("FUN_09061ae4");
    int m_0[34];
};

struct MapViewerStubValueI {
    MapViewerStubValueI &operator=(const MapViewerStubValueI &other) __asm__("FUN_09063490");
    int m_0[9];
};

struct MapViewerStubValueJ {
    MapViewerStubValueJ &operator=(const MapViewerStubValueJ &other) __asm__("FUN_09061c0c");
    int m_0[4];
};

struct MapViewerStubAttributes {
    int m_ready;
    signed char m_currentViewIndex;
    int m_currentViewType;
    int m_dayNightView;
    CHBReportData m_viewConfiguredList;
    MapViewerStubValueC m_viewScreenViewPort;
    MapViewerStubValueB m_viewVisible;
    MapViewerStubValueB m_viewFreeze;
    float m_zoomLevel;
    MapViewerStubValueD m_zoomList;
    int m_zoomListIndex;
    short m_mapRotation;
    MapViewerStubValueA m_mapPosition;
    int m_mapOrientation;
    MapViewerStubValueE m_carPosition;
    int m_tmcVisible;
    MapViewerStubValueF m_poiVisible;
    int m_autoZoomEnabled;
    int m_manoeuvreZoomEnabled;
    int m_zoomEngineState;
    float m_recommendedZoom;
    CHBReportData m_manoeuvreViewsAvailable;
    int m_manoeuvreViewActive;
    int m_type3D;
    MapViewerStubValueG m_rBInfoOfSelectedSegments;
    int m_mapMode;
    MapViewerStubValueH m_selectedPoi;
    int m_speedAndFlowVisible;
    MapViewerStubValueI m_availableRoutes;
    MapViewerStubValueJ m_viewPort;
};

struct MapViewerStubMsg {
    char m_0[56];
    MapViewerStubAttributes m_56;
    MapViewerStubAttributes &attributes() { return m_56; }
};

class CSPHMapViewerStub {
public:
    void setZoomLevel(float value) __asm__("FUN_090643dc");
    void setRecommendedZoom(float value) __asm__("FUN_09064060");
    void sendAttribute(unsigned id) __asm__("FUN_090634d0");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    MapViewerStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_09062458");
    void send(int client, MapViewerStubMsg *msg) __asm__("FUN_0806ed8c");
    const int &ready() const { return m_attributes.m_ready; }
    const signed char &currentViewIndex() const { return m_attributes.m_currentViewIndex; }
    const int &currentViewType() const { return m_attributes.m_currentViewType; }
    const int &dayNightView() const { return m_attributes.m_dayNightView; }
    const CHBReportData &viewConfiguredList() const { return m_attributes.m_viewConfiguredList; }
    const MapViewerStubValueC &viewScreenViewPort() const { return m_attributes.m_viewScreenViewPort; }
    const MapViewerStubValueB &viewVisible() const { return m_attributes.m_viewVisible; }
    const MapViewerStubValueB &viewFreeze() const { return m_attributes.m_viewFreeze; }
    const float &zoomLevel() const { return m_attributes.m_zoomLevel; }
    const MapViewerStubValueD &zoomList() const { return m_attributes.m_zoomList; }
    const int &zoomListIndex() const { return m_attributes.m_zoomListIndex; }
    const short &mapRotation() const { return m_attributes.m_mapRotation; }
    const MapViewerStubValueA &mapPosition() const { return m_attributes.m_mapPosition; }
    const int &mapOrientation() const { return m_attributes.m_mapOrientation; }
    const MapViewerStubValueE &carPosition() const { return m_attributes.m_carPosition; }
    const int &tmcVisible() const { return m_attributes.m_tmcVisible; }
    const MapViewerStubValueF &poiVisible() const { return m_attributes.m_poiVisible; }
    const int &autoZoomEnabled() const { return m_attributes.m_autoZoomEnabled; }
    const int &manoeuvreZoomEnabled() const { return m_attributes.m_manoeuvreZoomEnabled; }
    const int &zoomEngineState() const { return m_attributes.m_zoomEngineState; }
    const float &recommendedZoom() const { return m_attributes.m_recommendedZoom; }
    const CHBReportData &manoeuvreViewsAvailable() const { return m_attributes.m_manoeuvreViewsAvailable; }
    const int &manoeuvreViewActive() const { return m_attributes.m_manoeuvreViewActive; }
    const int &type3D() const { return m_attributes.m_type3D; }
    const MapViewerStubValueG &rBInfoOfSelectedSegments() const { return m_attributes.m_rBInfoOfSelectedSegments; }
    const int &mapMode() const { return m_attributes.m_mapMode; }
    const MapViewerStubValueH &selectedPoi() const { return m_attributes.m_selectedPoi; }
    const int &speedAndFlowVisible() const { return m_attributes.m_speedAndFlowVisible; }
    const MapViewerStubValueI &availableRoutes() const { return m_attributes.m_availableRoutes; }
    const MapViewerStubValueJ &viewPort() const { return m_attributes.m_viewPort; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    MapViewerStubAttributes m_attributes;
    int m_states[30];
};

#endif
