/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CGMap2DRouteList;
class CGMapPerformanceDisplay;
class CGMapView;
class CHBTraceArg;

class CGMap2DStub {
public:
    void setRoutes(CGMap2DRouteList &) __asm__("FUN_08d2a3d0");

    int m_pad[168];
};

class CGMapViewImpl : public CGMap2DStub {
public:
    void requestSetMapViewtype(const int &viewtype) __asm__("FUN_08d3f04c");
    void requestSetShading(const int &shading) __asm__("FUN_08d3f460");
    void setRotation(int set2) __asm__("FUN_08d3f714");
    void setDrawjobdone(int value) __asm__("FUN_08d3f828");
    void setOrientation(const int &orientation) __asm__("FUN_08d3f880");
    void setVisibleRoutes(CGMap2DRouteList *map2DRouteList) __asm__("FUN_08d3f948");
    void responseSetMapViewportConfirmedPublic() __asm__("FUN_08d3fd34");
    void requestSetCitymodelVisible(const int &value) __asm__("FUN_08d3ff64");

    CGMapView *m_mapView;
    int m_pad[3];
    CGMapPerformanceDisplay *m_mapPerformanceDisplay;
};

class CGMapView {
public:
    void setQuality(const int &) __asm__("FUN_08d3ab38");
};

class CGMapPerformanceDisplay {
public:
    void setVisible(int) __asm__("FUN_08d182b0");
};

class CGMapViewXmlConfiguration {
public:
    int write(int) __asm__("FUN_0935a40c");
};

class CGMap2DRouteList {
public:
    int m_value;
};

class CHBTraceCommand {
public:
    void getArg(CHBTraceArg &, const unsigned &) __asm__("FUN_0807c07c");
};

extern const char sText[] __asm__("d_0983511c");
extern CHBTraceArg g_traceArg2 __asm__("d_09d0d464");
extern CHBTraceArg g_traceArg __asm__("d_09d0d474");
extern CHBTraceCommand g_traceCommand __asm__("d_09d0d484");
extern const CHBTraceInfo traceSetVisibleRoutes __asm__("d_09d0ed40");
extern const CHBTraceInfo traceSetDrawjobdone __asm__("d_09d0ed64");
extern const CHBTraceInfo traceSetOrientation __asm__("d_09d0ed70");
extern const CHBTraceInfo traceSetRotation __asm__("d_09d0ed88");
extern const CHBTraceInfo traceRequestSetCitymodelVisible __asm__("d_09d0edb8");
extern const CHBTraceInfo traceRequestSetShading __asm__("d_09d0ee3c");
extern const CHBTraceInfo traceRequestSetMapViewtype __asm__("d_09d0eee4");
extern const CHBTraceInfo traceResponseSetMapViewportConfirmedPublic __asm__("d_09d0f064");
extern CGMapViewXmlConfiguration g_mapViewXmlConfiguration __asm__("d_09d8b7dc");
extern const char sViewtype[] __asm__("s_09834ef0");
extern const char sSettingShadingTo[] __asm__("s_09834f50");
extern const char sNotifyListenersRotationSetTo[] __asm__("s_09834fc0");
extern const char sNotifyListenersDrawJobNr[] __asm__("s_09835028");
extern const char sNotifyListenersOrientation[] __asm__("s_0983504c");
extern const char sNotifyListenersVisibleRoutes[] __asm__("s_098350a4");
extern const char sVisible[] __asm__("s_09835108");
extern const char sInvisible[] __asm__("s_09835110");

void post(CGMapViewImpl *) __asm__("FUN_08d29294");
void set3(CGMapViewImpl *, const int &) __asm__("FUN_08d2a5d8");
void set2(CGMapViewImpl *, int) __asm__("FUN_08d2a654");
void set(CGMapViewImpl *, int) __asm__("FUN_08d2a690");
void handle(CGMapView *, int) __asm__("FUN_08d3a410");
void setDrawOption(unsigned, unsigned) __asm__("FUN_092d8fcc");
int handleMapViewerVRAMUsageSetColor() __asm__("FUN_08d44298");

void CGMapViewImpl::requestSetMapViewtype(const int &viewtype)
{
    CHBTrace trace(&traceRequestSetMapViewtype);
    trace.info(sViewtype, viewtype);
    m_mapView->setQuality(viewtype);
    g_mapViewXmlConfiguration.write(viewtype);
}

void CGMapViewImpl::requestSetShading(const int &shading)
{
    CHBTrace trace(&traceRequestSetShading);
    trace.info(sSettingShadingTo, shading);
    handle(m_mapView, shading);
}

void CGMapViewImpl::setRotation(int set2)
{
    CHBTrace trace(&traceSetRotation);
    trace.info(sNotifyListenersRotationSetTo, set2);
    set(this, set2);
}

void CGMapViewImpl::setDrawjobdone(int value)
{
    CHBTrace trace(&traceSetDrawjobdone);
    trace.info(sNotifyListenersDrawJobNr, value);
    set2(this, value);
}

void CGMapViewImpl::setOrientation(const int &orientation)
{
    CHBTrace trace(&traceSetOrientation);
    trace.info(sNotifyListenersOrientation, orientation);
    set3(this, orientation);
}

void CGMapViewImpl::setVisibleRoutes(CGMap2DRouteList *map2DRouteList)
{
    CHBTrace trace(&traceSetVisibleRoutes);
    trace.info(sNotifyListenersVisibleRoutes, map2DRouteList->m_value);
    setRoutes(*map2DRouteList);
}

void CGMapViewImpl::responseSetMapViewportConfirmedPublic()
{
    CHBTrace trace(&traceResponseSetMapViewportConfirmedPublic);
    post(this);
}

void CGMapViewImpl::requestSetCitymodelVisible(const int &value)
{
    CHBTrace trace(&traceRequestSetCitymodelVisible);
    if (trace.isEnabled(64)) {
        const char *result = sVisible;
        if (!value)
            result = sInvisible;
        trace.debug(sText, result);
    }
    CGMapPerformanceDisplay *mapPerformanceDisplay = m_mapPerformanceDisplay;
    if (mapPerformanceDisplay)
        mapPerformanceDisplay->setVisible(value);
}

int handleMapViewerVRAMUsageSetColor()
{
    unsigned value;
    g_traceCommand.getArg(g_traceArg, value);
    unsigned value2;
    g_traceCommand.getArg(g_traceArg2, value2);
    setDrawOption(value, value2);
    return 0;
}
