/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN19CGMapRouteRangeListD2Ev=0x08111a68 _ZN18CGMapRouteCardListD2Ev=0x08111ac0 _ZN14CNavRoadRangesC1ERS_=0x08112630 _ZN19CNavSelectionRangesC1ERS_=0x0811280c _ZN19CGMapRouteCardEntryC1Ei=0x08d65e1c _ZN15CGMapRouteRangeD2Ev=0x08d65ef4 _ZN20CGMapRouteVisibilityC1Ev=0x08d669cc */
#include "CHBTrace.h"

#pragma interface




class CElement;
class CGMap2DCtrl;
class CGMapGeoPosition;
class CGMapRouteCardList;
class CGMapRouteDescriptor;
class CGMapRouteRange;
class CGMapRouteRangeList;
class CGMapRouteVisibility;
class CGMapViewConfigurationList;
class CGMapViewerAppListener;
class CGMapViewerContext;

class CGMapRouteVisibilityList {
public:
    void remove(int, int) __asm__("FUN_08115990");
    void insert(int, int, CGMapRouteVisibility *) __asm__("FUN_08118c10");
    int value() const { return m_value; }

    int m_value;
};

class CGMapViewCamera {
public:
    CGMapViewCamera &operator=(const CGMapViewCamera &other) __asm__("FUN_08d667cc");

    int m_0;
};

class CIntList {
public:
    CIntList &operator=(const CIntList &other) __asm__("FUN_081153c4");

    int m_0;
};

class CGNavMapAppAttributeB {
public:
    CGNavMapAppAttributeB &operator=(const CGNavMapAppAttributeB &other) __asm__("FUN_0811695c");

    int m_0;
};

class CGMapViewerApp {
public:
    void requestRouteCards(CGMapRouteCardList &) __asm__("FUN_08117974");
    void requestRouteRanges(CGMapRouteRangeList &) __asm__("FUN_08118000");
    void requestRouteRange(CGMapRouteRange &) __asm__("FUN_08118418");
    void requestMap_ZoomIn() __asm__("FUN_0810fb78");
    void requestMap_ZoomOut() __asm__("FUN_0810fbdc");
    void setRotation(const short &value) __asm__("FUN_0810fcbc");
    void requestMap_SetViewPortCenter(CGMapGeoPosition *position) __asm__("FUN_08110124");
    void requestMap_SetCarPosition(const unsigned short &value, const unsigned short &value2) __asm__("FUN_08110198");
    void scrolling(const unsigned short &value) __asm__("FUN_0811043c");
    void scrolling2(const unsigned short &value, const unsigned short &value2) __asm__("FUN_081104b0");
    void requestMap_StopScrollToDirection() __asm__("FUN_08110540");
    void requestMap_StopScrollAlongRoute() __asm__("FUN_08110708");
    void refreshScreen(const unsigned char &value, int value2) __asm__("FUN_081130d8");
    void updateRouteDescriptor(CGMapRouteDescriptor mapRouteDescriptor) __asm__("FUN_08118f28");
    void set216(const CGMapViewCamera &value) __asm__("FUN_08167ff0");
    void notify(unsigned id) __asm__("FUN_08166e70");
    void set188(const CIntList &value) __asm__("FUN_081680e0");
    void set172(const CIntList &value) __asm__("FUN_08168110");
    void set144(const CGNavMapAppAttributeB &value) __asm__("FUN_08168140");

    int m_pad[36];
    CGNavMapAppAttributeB m_144;
    int m_pad148[6];
    CIntList m_172;
    int m_pad176[3];
    CIntList m_188;
    int m_pad192[6];
    CGMapViewCamera m_216;
    int m_pad220[1022];
    CGMapViewConfigurationList *m_mapViewConfigurationList;
    CGMapViewerAppListener *m_mapViewerAppListener;
    int m_pad2[7];
    CGMap2DCtrl *m_map2DCtrl;
    int m_pad3[373];
    CGMapRouteVisibilityList m_mapRouteVisibilityList;
};

class CGMapViewerAppListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7(const short *);
};

class CGMap2DCtrl {
public:
    void setCenter(CGMapGeoPosition &) __asm__("FUN_08122734");
    void zoom(unsigned short, unsigned short) __asm__("FUN_08122c04");
    void setHotPoint(const unsigned short &, const unsigned short &) __asm__("FUN_08122e10");
};

class CGMapViewConfigurationList {
public:
    CElement *const &at(unsigned char) __asm__("FUN_0805f3e4");

    int m_value;
};

class CGMapGeoPosition {
public:
    int m_value;
    int m_value2;
};

class CElement {
public:
    int m_value;
    CGMapViewerContext *m_mapViewerContext;
};

class CGMapViewerContext {
public:
    void refreshScreen(int) __asm__("FUN_08121ad8");
};

class CGMapRouteCardList {
public:
    ~CGMapRouteCardList();
};

class CNavRoadRanges : public CGMapRouteCardList {
public:
    CNavRoadRanges(CNavRoadRanges &);

    int m_pad[20];
};

class CGMapRouteRangeList {
public:
    ~CGMapRouteRangeList();
};

class CNavSelectionRanges : public CGMapRouteRangeList {
public:
    CNavSelectionRanges(CNavSelectionRanges &);

    int m_pad[19];
};

class CGMapRouteRange {
public:
    ~CGMapRouteRange();
};

class CGMapRouteCardEntry : public CGMapRouteRange {
public:
    CGMapRouteCardEntry(int);

    int m_pad[16];
};

class CGMapRouteRequest {
public:
    int type() __asm__("FUN_08d660dc");
    int color() __asm__("FUN_08d66120");
    int nightColor() __asm__("FUN_08d66130");
};

class CGMapRouteDescriptor : public CGMapRouteRequest {
public:
    CGMapRouteDescriptor(const CGMapRouteDescriptor &);
};

class CGMapRouteVisibility {
public:
    CGMapRouteVisibility();
    int value() const { return m_value; }

    int m_value;
    int m_value2;
    int m_value3;
};

extern char g_data[] __asm__("d_093e9330");
extern char g_data2[] __asm__("d_093e95b0");
extern char g_data3[] __asm__("d_093e95fc");
extern const CHBTraceInfo traceRequestMapSetViewPortCenter __asm__("d_09a6cc18");
extern const CHBTraceInfo traceRequestMapSetCarPosition __asm__("d_09a6cc54");
extern const CHBTraceInfo traceRequestMapScrolling __asm__("d_09a6cc6c");
extern const CHBTraceInfo traceRequestMapSetRotation __asm__("d_09a6ccc0");
extern const CHBTraceInfo traceRequestMapZoom __asm__("d_09a6cccc");
extern const char sCGMapViewerAppRequestMapZoomIn[] __asm__("s_093e92a0");
extern const char sCGMapViewerAppRequestMapZoomOut[] __asm__("s_093e92c4");
extern const char sCGMapViewerAppRequestMapSetViewPortCenterPositio[] __asm__("s_093e9430");
extern const char sCGMapViewerAppRequestMapSetCarPositionSetScreenC[] __asm__("s_093e9470");
extern const char sCGMapViewerAppRequestMapStopScrollToDirection[] __asm__("s_093e9668");
extern const char sCGMapViewerAppRequestMapStopScrollAlongRoute[] __asm__("s_093e9738");

void handle(CGMap2DCtrl *) __asm__("FUN_08122cc0");
void handle2(CGMap2DCtrl *) __asm__("FUN_08122dd8");
void handle3(CGMapViewerContext *, int) __asm__("FUN_08122edc");
void handleRoutes(CGMapViewerApp *mapViewerApp, CNavRoadRanges *navRoadRanges) __asm__("FUN_08117d1c");
void handleRanges(CGMapViewerApp *mapViewerApp, CNavSelectionRanges *navSelectionRanges) __asm__("FUN_081183dc");
void handleCards(CGMapViewerApp *mapViewerApp, int value) __asm__("FUN_081184f4");

void CGMapViewerApp::requestMap_ZoomIn()
{
    CHBTrace trace(&traceRequestMapZoom);
    if (trace.isEnabled(64))
        trace.debug(sCGMapViewerAppRequestMapZoomIn);
    CGMapViewerAppListener *mapViewerAppListener = m_mapViewerAppListener;
    if (mapViewerAppListener)
        mapViewerAppListener->v4();
}

void CGMapViewerApp::requestMap_ZoomOut()
{
    CHBTrace trace(&traceRequestMapZoom);
    if (trace.isEnabled(64))
        trace.debug(sCGMapViewerAppRequestMapZoomOut);
    CGMapViewerAppListener *mapViewerAppListener = m_mapViewerAppListener;
    if (mapViewerAppListener)
        mapViewerAppListener->v5();
}

void CGMapViewerApp::setRotation(const short &value)
{
    CHBTrace trace(&traceRequestMapSetRotation);
    if (trace.isEnabled(64))
        trace.debug(g_data, value);
    CGMapViewerAppListener *mapViewerAppListener = m_mapViewerAppListener;
    if (mapViewerAppListener)
        mapViewerAppListener->v7(&value);
}

void CGMapViewerApp::requestMap_SetViewPortCenter(CGMapGeoPosition *position)
{
    CHBTrace trace(&traceRequestMapSetViewPortCenter);
    if (m_map2DCtrl) {
        if (trace.isEnabled(64))
            trace.debug(sCGMapViewerAppRequestMapSetViewPortCenterPositio, position->m_value, position->m_value2);
        m_map2DCtrl->setCenter(*position);
    }
}

void CGMapViewerApp::requestMap_SetCarPosition(const unsigned short &value, const unsigned short &value2)
{
    CHBTrace trace(&traceRequestMapSetCarPosition);
    if (trace.isEnabled(64))
        trace.debug(sCGMapViewerAppRequestMapSetCarPositionSetScreenC, value, value2);
    CGMap2DCtrl *map2DCtrl = m_map2DCtrl;
    if (map2DCtrl)
        map2DCtrl->setHotPoint(value, value2);
}

void CGMapViewerApp::scrolling(const unsigned short &value)
{
    CHBTrace trace(&traceRequestMapScrolling);
    if (trace.isEnabled(64))
        trace.debug(g_data2, value);
    CGMap2DCtrl *map2DCtrl = m_map2DCtrl;
    if (map2DCtrl)
        map2DCtrl->zoom(value, 0);
}

void CGMapViewerApp::scrolling2(const unsigned short &value, const unsigned short &value2)
{
    CHBTrace trace(&traceRequestMapScrolling);
    if (trace.isEnabled(64))
        trace.debug(g_data3, value, value2);
    CGMap2DCtrl *map2DCtrl = m_map2DCtrl;
    if (map2DCtrl)
        map2DCtrl->zoom(value, value2);
}

void CGMapViewerApp::requestMap_StopScrollToDirection()
{
    CHBTrace trace(&traceRequestMapScrolling);
    if (trace.isEnabled(64))
        trace.debug(sCGMapViewerAppRequestMapStopScrollToDirection);
    CGMap2DCtrl *map2DCtrl = m_map2DCtrl;
    if (map2DCtrl)
        handle(map2DCtrl);
}

void CGMapViewerApp::requestMap_StopScrollAlongRoute()
{
    CHBTrace trace(&traceRequestMapScrolling);
    if (trace.isEnabled(64))
        trace.debug(sCGMapViewerAppRequestMapStopScrollAlongRoute);
    CGMap2DCtrl *map2DCtrl = m_map2DCtrl;
    if (map2DCtrl)
        handle2(map2DCtrl);
}

void CGMapViewerApp::refreshScreen(const unsigned char &value, int value2)
{
    CGMapViewConfigurationList *mapViewConfigurationList = m_mapViewConfigurationList;
    unsigned char result = value;
    if ((unsigned)result < (unsigned)(unsigned char)mapViewConfigurationList->m_value) {
        if (!mapViewConfigurationList->at(result)->m_value)
            handle3(m_mapViewConfigurationList->at(value)->m_mapViewerContext, value2);
        int value3 = m_mapViewConfigurationList->at(value)->m_value;
        if (value3 == 5)
            m_mapViewConfigurationList->at(value)->m_mapViewerContext->refreshScreen(value2);
    }
}

void handleRoutes(CGMapViewerApp *mapViewerApp, CNavRoadRanges *navRoadRanges)
{
    if (mapViewerApp) {
        CNavRoadRanges navRoadRanges2(*navRoadRanges);
        mapViewerApp->requestRouteCards(navRoadRanges2);
    }
}

void handleRanges(CGMapViewerApp *mapViewerApp, CNavSelectionRanges *navSelectionRanges)
{
    if (mapViewerApp) {
        CNavSelectionRanges navSelectionRanges2(*navSelectionRanges);
        mapViewerApp->requestRouteRanges(navSelectionRanges2);
    }
}

void handleCards(CGMapViewerApp *mapViewerApp, int value)
{
    if (mapViewerApp) {
        CGMapRouteCardEntry mapRouteCardEntry(value);
        mapViewerApp->requestRouteRange(mapRouteCardEntry);
    }
}

void CGMapViewerApp::updateRouteDescriptor(CGMapRouteDescriptor mapRouteDescriptor)
{
    int type2 = mapRouteDescriptor.type();
    if (type2 < m_mapRouteVisibilityList.value()) {
        CGMapRouteVisibility mapRouteVisibility;
        mapRouteVisibility.m_value = mapRouteDescriptor.type();
        mapRouteVisibility.m_value2 = mapRouteDescriptor.color();
        int nightColor2 = mapRouteDescriptor.nightColor();
        int result = mapRouteVisibility.value();
        mapRouteVisibility.m_value3 = nightColor2;
        m_mapRouteVisibilityList.remove(result, result);
        m_mapRouteVisibilityList.insert(mapRouteVisibility.value(), 1, &mapRouteVisibility);
    }
}

void CGMapViewerApp::set216(const CGMapViewCamera &value)
{
    m_216 = value;
    notify(-1073741817);
}

void CGMapViewerApp::set188(const CIntList &value)
{
    m_188 = value;
    notify(-1073741822);
}

void CGMapViewerApp::set172(const CIntList &value)
{
    m_172 = value;
    notify(-1073741801);
}

void CGMapViewerApp::set144(const CGNavMapAppAttributeB &value)
{
    m_144 = value;
    notify(-1073741818);
}
