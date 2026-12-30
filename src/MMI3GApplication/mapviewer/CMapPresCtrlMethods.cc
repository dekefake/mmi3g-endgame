/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1ERKS_=0x08078b38 _ZN14CMapViewerItemC1ERKS_=0x085647fc */
#include "CHBTrace.h"
#include "CHBString.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char sMapPresCtrlHelperFile[] __asm__("s_0955cd40");

extern const CHBTraceInfo traceViewSetVisible __asm__("d_09ce06f8");
extern const char sViewSetVisible[] __asm__("s_0955dfb4");
extern const CHBTraceInfo traceSetRotation __asm__("d_09ce0674");
extern const char sSetRotation[] __asm__("s_0955e194");
extern const CHBTraceInfo traceStopScroll __asm__("d_09ce0608");
extern const char sStopScroll[] __asm__("s_0955e394");
extern const CHBTraceInfo traceGoToTMCMessage __asm__("d_09ce05e4");
extern const char sGoToTMCMessage[] __asm__("s_0955e3fc");
extern const CHBTraceInfo traceSetDistanceString __asm__("d_09ce0590");
extern const char sSetDistanceString[] __asm__("s_0955e6f4");
extern const CHBTraceInfo traceRBStartOfSelection __asm__("d_09ce0554");
extern const char sRBStartOfSelection[] __asm__("s_0955e828");
extern const CHBTraceInfo traceHideLandmark __asm__("d_09ce0500");
extern const char sHideLandmark[] __asm__("s_0955ea70");
extern const CHBTraceInfo traceSetLocation __asm__("d_09ce0650");
extern const char sSetLocation[] __asm__("s_0955f344");
extern const CHBTraceInfo traceRouteBoltStart __asm__("d_09ce081c");
extern const CHBTraceInfo traceResponseEBResult __asm__("d_09ce0828");
extern const char sResponseEBResult[] __asm__("s_095627cc");
extern const CHBTraceInfo traceNotifySelectedIndex __asm__("d_09ce0870");
extern const char sNotifySelectedIndex[] __asm__("s_09562884");

void hbTimerStop(void *timer) __asm__("FUN_08094a38");
void mapStopScrollAction(int handle) __asm__("FUN_08d2b060");

class CMapPresCtrlHelper;

class CMapPresCtrlHelperTarget {
public:
    int handleRequest(CMapPresCtrlHelper *helper, int a, int b, int c, int d) __asm__("FUN_08dcae68");
};

class CMapPresCtrlHelper {
public:
    int forwardRequest(int a, int b, int c, int d) __asm__("FUN_0855cb80");

private:
    char m_0[20];
    CMapPresCtrlHelperTarget *m_target;
};

class CMapViewerControl {
public:
    void setViewVisible(unsigned char index, int visible) __asm__("FUN_085602e0");
    void setRotation(short angle) __asm__("FUN_085605b8");
    void goToTMCMessage(int id, int mode, int flags, int extra) __asm__("FUN_0856083c");
    void setDistanceString(const CHBString *text) __asm__("FUN_08560978");

    char m_0[96];
    int m_scrollHandle;
};

class CMapPresCtrlRouteIdHolder {
public:
    int m_routeId;
};

class CMapPresCtrlRouteTreeOwner {
public:
    char m_0[116];
    CMapPresCtrlRouteIdHolder m_route;
};

class CMapPresCtrlRouteTree {
public:
    int boltToPosition(int routeId, int mode) __asm__("FUN_0856c064");
    void startSelection() __asm__("FUN_0856c3d8");
    void updateSelection(int mode) __asm__("FUN_0856c790");
    void responseEBResult(int position) __asm__("FUN_0856c7dc");
    void notifySelectedIndex(const int &segment) __asm__("FUN_0856c8bc");

private:
    char m_0[20];
    CMapPresCtrlRouteTreeOwner *m_owner;
    char m_24[28];
    int m_ready;
    int m_active;
};

class CMapPresCtrl {
public:
    void applyLocation(int *location, unsigned char *stopover) __asm__("FUN_08564154");
    void requestViewSetVisible(unsigned char *index, int *visible) __asm__("FUN_08560e7c");
    void requestSetRotation(short *angle) __asm__("FUN_085612b0");
    void requestStopScrollToDirection() __asm__("FUN_08561524");
    void requestGoToTMCMessage(int *messageId) __asm__("FUN_085615ec");
    void requestSetDistanceString(const CHBString *distanceString) __asm__("FUN_08561a98");
    void requestRBStartOfSelection() __asm__("FUN_08561c98");
    void requestHideLandmark() __asm__("FUN_08561fb4");
    void requestSetLocation(int *location, unsigned char *stopover) __asm__("FUN_0856437c");

private:
    char m_0[0x290];
    CMapViewerControl m_viewer;
    CMapPresCtrlRouteTree m_routeTree;
    char m_pad[0x6fc - 0x290 - sizeof(CMapViewerControl) - sizeof(CMapPresCtrlRouteTree)];
    int m_landmarkView;
    char m_pad2[0x710 - 0x700];
    char m_scrollTimer[0x42];
    short m_scrollActive;
    char m_pad3[0x77c - 0x754];
    int m_selectionPos;
};

struct CMapViewerItem {
    CMapViewerItem(const CMapViewerItem &other);
    CMapViewerItem &operator=(const CMapViewerItem &other) __asm__("FUN_0856543c");

    int m_0;
    int m_1;
    CHBString m_text;
    int m_3;
    int m_4;
};

struct CMapViewerLayerBase {
    CMapViewerLayerBase &operator=(const CMapViewerLayerBase &other) __asm__("FUN_085655c4");

    char m_0[64];
};

struct CMapViewerLayerData {
    int m_pad[10];
    struct {
        int m_x;
        int m_y;
    } m_pos;
    int m_flags;
};

struct CMapViewerLayer : CMapViewerLayerBase {
    CMapViewerLayer &operator=(const CMapViewerLayer &other) __asm__("FUN_0856ab48");

    CMapViewerLayerData m_data;
};

int CMapPresCtrlHelper::forwardRequest(int a, int b, int c, int d)
{
    if (m_target)
        return m_target->handleRequest(this, a, b, c, d);
    hbAssertFailed(0x8d4, sMapPresCtrlHelperFile);
    return 0;
}

void CMapPresCtrl::requestViewSetVisible(unsigned char *index, int *visible)
{
    CHBTrace trace(&traceViewSetVisible);
    trace.info(sViewSetVisible, *index, *visible);
    m_viewer.setViewVisible(*index, *visible);
}

void CMapPresCtrl::requestSetRotation(short *angle)
{
    CHBTrace trace(&traceSetRotation);
    trace.info(sSetRotation, *angle);
    m_viewer.setRotation(*angle);
}

void CMapPresCtrl::requestStopScrollToDirection()
{
    CHBTrace trace(&traceStopScroll);
    trace.info(sStopScroll);
    hbTimerStop(m_scrollTimer);
    m_scrollActive = 0;
    mapStopScrollAction(m_viewer.m_scrollHandle);
}

void CMapPresCtrl::requestGoToTMCMessage(int *messageId)
{
    CHBTrace trace(&traceGoToTMCMessage);
    trace.info(sGoToTMCMessage, *messageId);
    m_viewer.goToTMCMessage(*messageId, 15, 0, -1);
}

void CMapPresCtrl::requestSetDistanceString(const CHBString *distanceString)
{
    CHBTrace trace(&traceSetDistanceString);
    if (trace.isEnabled(64))
        trace.debug(sSetDistanceString, distanceString->c_str());
    m_viewer.setDistanceString(distanceString);
}

void CMapPresCtrl::requestRBStartOfSelection()
{
    CHBTrace trace(&traceRBStartOfSelection);
    if (trace.isEnabled(64))
        trace.debug(sRBStartOfSelection, m_selectionPos);
    m_routeTree.startSelection();
}

void CMapPresCtrl::requestHideLandmark()
{
    CHBTrace trace(&traceHideLandmark);
    trace.info(sHideLandmark);
    m_viewer.setViewVisible(m_landmarkView, 0);
}

void CMapPresCtrl::requestSetLocation(int *location, unsigned char *stopover)
{
    CHBTrace trace(&traceSetLocation);
    trace.info(sSetLocation, *location, *stopover);
    applyLocation(location, stopover);
}

void CMapPresCtrlRouteTree::startSelection()
{
    CHBTrace trace(&traceRouteBoltStart);
    m_active = 1;
    if (m_ready == 1) {
        CMapPresCtrlRouteIdHolder *route = &m_owner->m_route;
        boltToPosition(route->m_routeId, 1);
    }
}

void CMapPresCtrlRouteTree::responseEBResult(int position)
{
    CHBTrace trace(&traceResponseEBResult);
    trace.info(sResponseEBResult, position);
    if (m_active)
        updateSelection(1);
}

void CMapPresCtrlRouteTree::notifySelectedIndex(const int &segment)
{
    CHBTrace trace(&traceNotifySelectedIndex);
    trace.info(sNotifySelectedIndex, segment);
    if (!m_active)
        updateSelection(1);
}

CMapViewerItem::CMapViewerItem(const CMapViewerItem &other)
    : m_0(other.m_0), m_1(other.m_1), m_text(other.m_text), m_3(other.m_3), m_4(other.m_4)
{
}

CMapViewerItem &CMapViewerItem::operator=(const CMapViewerItem &other)
{
    m_0 = other.m_0;
    m_1 = other.m_1;
    m_text = other.m_text;
    m_3 = other.m_3;
    m_4 = other.m_4;
    return *this;
}

CMapViewerLayer &CMapViewerLayer::operator=(const CMapViewerLayer &other)
{
    CMapViewerLayerBase::operator=(other);
    m_data.m_pos = other.m_data.m_pos;
    m_data.m_flags = other.m_data.m_flags;
    return *this;
}
