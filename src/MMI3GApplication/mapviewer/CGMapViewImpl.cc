/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CNavRoadPositionD1Ev=0x0804d44c _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN16CNavRoadPositionC1Ev=0x0810f460 _ZN16CGMapFeatureInfoD1Ev=0x08338b6c _ZN16CGMapFeatureInfoC1ER14CGMapRoutePath=0x08338c2c _ZN12CGMapFeatureC1Ev=0x08d30564 _ZN12CGMapFeatureD1Ev=0x08d30690 */
#include "CHBPointer.h"
#include "CHBString.h"
#include "CHBTrace.h"
#include "CGRouteBrowserData.h"

#pragma interface

class CGMapPerformanceDisplay;
class CGMapPositionInfos;
class CGMapRoutePath;
class CGMapRouteScroller;
class CGMapView;
class CGTmcData;
class CHBTraceArg;

class CObjAccCallbacks {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97(CGMapPositionInfos *);
    void resumeRequest(int) __asm__("FUN_0806f7f0");

    int m_pad[29];
};

class CGMapViewImpl : public CObjAccCallbacks {
public:
    void requestStopScrollRoute() __asm__("FUN_08d3d7c4");
    void requestSetObjectVisibility(const int &value, const unsigned &value2, const int &value3) __asm__("FUN_08d3e224");
    void requestSelectNextPOI() __asm__("FUN_08d3e400");
    void requestSelectPrevPOI() __asm__("FUN_08d3e460");
    void requestSetTargetPOIs(int value) __asm__("FUN_08d3e63c");
    void requestSetVisible(const int &visible) __asm__("FUN_08d3e7bc");
    void requestSetAppearance(const int &flags) __asm__("FUN_08d3ea34");
    void requestSetPOIVisibility(int value) __asm__("FUN_08d3ed2c");
    void requestSetMapViewtype(const int &viewtype) __asm__("FUN_08d3f04c");
    void requestSetTmcVisible(const int &value) __asm__("FUN_08d3f19c");
    void requestSetShading(const int &shading) __asm__("FUN_08d3f460");
    void setRotation(int set2) __asm__("FUN_08d3f714");
    void setDrawjobdone(int value) __asm__("FUN_08d3f828");
    void setOrientation(const int &orientation) __asm__("FUN_08d3f880");
    void requestSetCarsorPosition(const unsigned short &percent, const unsigned short &percent2) __asm__("FUN_08d3f9a0");
    void responseSetMapViewportConfirmedPublic() __asm__("FUN_08d3fd34");
    void requestSetCitymodelVisible(const int &value) __asm__("FUN_08d3ff64");
    void responseInfoForSelectedPOI(int value, CGMapPositionInfos *mapPositionInfos) __asm__("FUN_08d4545c");

    CHBPointer<void> m_object;
    int m_pad[137];
    CHBPointer<CGMapView> m_mapView;
    CGTmcData *m_tmcData;
    int m_pad2[2];
    CGMapPerformanceDisplay *m_mapPerformanceDisplay;
    int m_pad3[4];
    CGMapRouteScroller *m_mapRouteScroller;
    int m_value2;
    int m_pad4[14];
    int m_value3;
    int m_value4;
};

class CGMapRouteScroller {
public:
    void stop() __asm__("FUN_0935d810");
};

class CGMapView {
public:
    void selectPoi(int) __asm__("FUN_08d3a4c8");
    void clearTraffic() __asm__("FUN_08d3a6a4");
    void clearMarkers() __asm__("FUN_08d3a714");
    void setKindVisible(int, unsigned, int) __asm__("FUN_08d3a808");
    void setQuality(const int &) __asm__("FUN_08d3ab38");
    void setAppearance(const int &) __asm__("FUN_08d3af80");
    int setWindowSize(const unsigned short &, const unsigned short &) __asm__("FUN_08d3b83c");
    void setVisible(int, int) __asm__("FUN_08d3b97c");
};

class CGTmcData {
public:
    void setLanguage(int) __asm__("FUN_0934dadc");
};

class CGMapPerformanceDisplay {
public:
    void setVisible(int) __asm__("FUN_08d182b0");
};

class CGMapViewXmlConfiguration {
public:
    int write(int) __asm__("FUN_0935a40c");
};

class CHBTraceCommand {
public:
    void getArg(CHBTraceArg &, const unsigned &) __asm__("FUN_0807c07c");
    void setResult(CHBTraceArg &, CHBString &) __asm__("FUN_0807c2c4");
};

class CNavRoadPosition {
public:
    ~CNavRoadPosition();
    CNavRoadPosition();

    int m_pad[8];
};

class CGMapFeatureInfo {
public:
    ~CGMapFeatureInfo();
    CGMapFeatureInfo(CGMapRoutePath &);

    int m_pad;
};

class CGMapFeature {
public:
    CGMapFeature();
    ~CGMapFeature();

    int m_pad[28];
};

class CGMapViewImplData {
public:
    int m_pad[11];
};

extern const char sText[] __asm__("d_0983511c");
extern const char sOK[] __asm__("d_098351c4");
extern CHBTraceArg g_traceArg2 __asm__("d_09d0d464");
extern CHBTraceArg g_traceArg __asm__("d_09d0d474");
extern CHBTraceCommand g_traceCommand __asm__("d_09d0d484");
extern CHBTraceArg g_traceArg5 __asm__("d_09d0d6b4");
extern CHBTraceCommand g_traceCommand4 __asm__("d_09d0d6bc");
extern CHBTraceArg g_traceArg4 __asm__("d_09d0d800");
extern CHBTraceCommand g_traceCommand3 __asm__("d_09d0d808");
extern CHBTraceArg g_traceArg3 __asm__("d_09d0d824");
extern CHBTraceCommand g_traceCommand2 __asm__("d_09d0d82c");
extern CGRouteBrowserData routeBrowserData __asm__("d_09d0ebb0");
extern const CHBTraceInfo traceResponseInfoForSelectedPOI __asm__("d_09d0ed10");
extern const CHBTraceInfo traceSetDrawjobdone __asm__("d_09d0ed64");
extern const CHBTraceInfo traceSetOrientation __asm__("d_09d0ed70");
extern const CHBTraceInfo traceSetRotation __asm__("d_09d0ed88");
extern const CHBTraceInfo traceRequestSetCitymodelVisible __asm__("d_09d0edb8");
extern const CHBTraceInfo traceRequestSetTargetPOIs __asm__("d_09d0ee0c");
extern const CHBTraceInfo traceRequestSetShading __asm__("d_09d0ee3c");
extern const CHBTraceInfo traceRequestSetObjectVisibility __asm__("d_09d0ee78");
extern const CHBTraceInfo traceRequestStopScrollRoute __asm__("d_09d0eea8");
extern const CHBTraceInfo traceRequestSetMapViewtype __asm__("d_09d0eee4");
extern const CHBTraceInfo traceRequestSetPOIVisibility __asm__("d_09d0eefc");
extern const CHBTraceInfo traceRequestSetCarsorPosition __asm__("d_09d0ef08");
extern const CHBTraceInfo traceRequestSetTmcVisible __asm__("d_09d0ef14");
extern const CHBTraceInfo traceRequestSetAppearance __asm__("d_09d0efd4");
extern const CHBTraceInfo traceRequestSetVisible __asm__("d_09d0f010");
extern const CHBTraceInfo traceRequestSelectPrevPOI __asm__("d_09d0f01c");
extern const CHBTraceInfo traceRequestSelectNextPOI __asm__("d_09d0f028");
extern const CHBTraceInfo traceResponseSetMapViewportConfirmedPublic __asm__("d_09d0f064");
extern CGMapViewXmlConfiguration g_mapViewXmlConfiguration __asm__("d_09d8b7dc");
extern const char sCGMapViewImplCpp[] __asm__("s_098349e0");
extern const char sTrue[] __asm__("s_09834d0c");
extern const char sFalse[] __asm__("s_09834d14");
extern const char sVisible[] __asm__("s_09834e4c");
extern const char sFlags[] __asm__("s_09834eb0");
extern const char sViewtype[] __asm__("s_09834ef0");
extern const char sVisible2[] __asm__("s_09834f40");
extern const char sSettingShadingTo[] __asm__("s_09834f50");
extern const char sNotifyListenersRotationSetTo[] __asm__("s_09834fc0");
extern const char sNotifyListenersDrawJobNr[] __asm__("s_09835028");
extern const char sNotifyListenersOrientation[] __asm__("s_0983504c");
extern const char sXValInPercentYValInPercent[] __asm__("s_098350cc");
extern const char sVisible3[] __asm__("s_09835108");
extern const char sInvisible[] __asm__("s_09835110");

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
int assign(void *, CGMapViewImplData *) __asm__("FUN_08115018");
void resize2(void *, int, CGMapFeature *) __asm__("FUN_081157e4");
void resize(void *, int, CNavRoadPosition *) __asm__("FUN_081650f8");
void post(CGMapViewImpl *) __asm__("FUN_08d29294");
void set3(CGMapViewImpl *, const int &) __asm__("FUN_08d2a5d8");
void set2(CGMapViewImpl *, int) __asm__("FUN_08d2a654");
void set(CGMapViewImpl *, int) __asm__("FUN_08d2a690");
void handle2(CGMapView *, int) __asm__("FUN_08d3a410");
void handle(CGMapView *, int) __asm__("FUN_08d3ad4c");
void traceInfos(void *, CGMapPositionInfos &) __asm__("FUN_08d452e4");
void setDrawOption(unsigned, unsigned) __asm__("FUN_092d8fcc");
int handleMapViewerVRAMUsageSetColor() __asm__("FUN_08d44298");
int handleMapViewerRouteBrowserResetWayList() __asm__("FUN_08d470b4");
int handleMapViewerRouteBrowserSetRouteCard() __asm__("FUN_08d47120");
int handleMapViewerRouteBrowserResetRouteDescriptorList() __asm__("FUN_08d483e0");

void CGMapViewImpl::requestStopScrollRoute()
{
    CHBTrace trace(&traceRequestStopScrollRoute);
    if (!m_object)
        hbAssertFailed(673, sCGMapViewImplCpp);
    if (m_value2 != 5)
        hbAssertFailed(674, sCGMapViewImplCpp);
    CGMapRouteScroller *mapRouteScroller = m_mapRouteScroller;
    if (mapRouteScroller)
        mapRouteScroller->stop();
}

void CGMapViewImpl::requestSetObjectVisibility(const int &value, const unsigned &value2, const int &value3)
{
    CHBTrace trace(&traceRequestSetObjectVisibility);
    if (!m_object)
        hbAssertFailed(970, sCGMapViewImplCpp);
    m_mapView->setKindVisible(value, value2, value3);
}

void CGMapViewImpl::requestSelectNextPOI()
{
    CHBTrace trace(&traceRequestSelectNextPOI);
    if (!m_object)
        hbAssertFailed(1027, sCGMapViewImplCpp);
    m_mapView->clearMarkers();
}

void CGMapViewImpl::requestSelectPrevPOI()
{
    CHBTrace trace(&traceRequestSelectPrevPOI);
    if (!m_object)
        hbAssertFailed(1038, sCGMapViewImplCpp);
    m_mapView->clearTraffic();
}

void CGMapViewImpl::requestSetTargetPOIs(int value)
{
    CHBTrace trace(&traceRequestSetTargetPOIs);
    if (!m_object)
        hbAssertFailed(1087, sCGMapViewImplCpp);
    m_mapView->selectPoi(value);
}

void CGMapViewImpl::requestSetVisible(const int &visible)
{
    CHBTrace trace(&traceRequestSetVisible);
    trace.info(sVisible, visible);
    if (!m_object)
        hbAssertFailed(1137, sCGMapViewImplCpp);
    m_value3 = visible;
    m_mapView->setVisible(visible, 0);
}

void CGMapViewImpl::requestSetAppearance(const int &flags)
{
    CHBTrace trace(&traceRequestSetAppearance);
    trace.info(sFlags, flags);
    if (!m_object)
        hbAssertFailed(1224, sCGMapViewImplCpp);
    m_mapView->setAppearance(flags);
}

void CGMapViewImpl::requestSetPOIVisibility(int value)
{
    CHBTrace trace(&traceRequestSetPOIVisibility);
    if (!m_object)
        hbAssertFailed(1308, sCGMapViewImplCpp);
    handle(m_mapView, value);
}

void CGMapViewImpl::requestSetMapViewtype(const int &viewtype)
{
    CHBTrace trace(&traceRequestSetMapViewtype);
    trace.info(sViewtype, viewtype);
    m_mapView->setQuality(viewtype);
    g_mapViewXmlConfiguration.write(viewtype);
}

void CGMapViewImpl::requestSetTmcVisible(const int &value)
{
    CHBTrace trace(&traceRequestSetTmcVisible);
    const char *visible = sTrue;
    if (value != 1)
        visible = sFalse;
    trace.info(sVisible2, visible);
    if (!m_object)
        hbAssertFailed(1546, sCGMapViewImplCpp);
    CGTmcData *tmcData = m_tmcData;
    if (tmcData)
        tmcData->setLanguage(value);
}

void CGMapViewImpl::requestSetShading(const int &shading)
{
    CHBTrace trace(&traceRequestSetShading);
    trace.info(sSettingShadingTo, shading);
    handle2(m_mapView, shading);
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

void CGMapViewImpl::requestSetCarsorPosition(const unsigned short &percent, const unsigned short &percent2)
{
    CHBTrace trace(&traceRequestSetCarsorPosition);
    trace.info(sXValInPercentYValInPercent, percent, percent2);
    if (!m_object)
        hbAssertFailed(2168, sCGMapViewImplCpp);
    m_value4 = m_mapView->setWindowSize(percent, percent2);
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
        const char *result = sVisible3;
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

void CGMapViewImpl::responseInfoForSelectedPOI(int value, CGMapPositionInfos *mapPositionInfos)
{
    CHBTrace trace(&traceResponseInfoForSelectedPOI);
    traceInfos(this, *mapPositionInfos);
    resumeRequest(value);
    v97(mapPositionInfos);
}

int handleMapViewerRouteBrowserResetWayList()
{
    {
        CNavRoadPosition navRoadPosition;
        resize(&routeBrowserData.m_currentWays, 0, &navRoadPosition);
    }
    CHBString string(sOK);
    g_traceCommand2.setResult(g_traceArg3, string);
    return 0;
}

int handleMapViewerRouteBrowserSetRouteCard()
{
    {
        CGMapFeatureInfo mapFeatureInfo((CGMapRoutePath &)routeBrowserData.m_currentWays);
        CGMapViewImplData mapViewImplData;
        assign(routeBrowserData.m_testCard.m_ways, &mapViewImplData);
    }
    CHBString string(sOK);
    g_traceCommand3.setResult(g_traceArg4, string);
    return 0;
}

int handleMapViewerRouteBrowserResetRouteDescriptorList()
{
    {
        CGMapFeature mapFeature;
        resize2(&routeBrowserData.m_testDescriptors, 0, &mapFeature);
    }
    CHBString string(sOK);
    g_traceCommand4.setResult(g_traceArg5, string);
    return 0;
}
