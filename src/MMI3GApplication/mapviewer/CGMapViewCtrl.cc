/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN11CScreenRectC1Ev=0x080bbd60 _ZN15CNavGeoPositionC1ERKiS1_=0x080c0750 _ZN12CNavLocationD1Ev=0x080ff20c _ZN15CGMapObjectInfoD1Ev=0x0811233c _ZN16CGISZoomViewportC2EP13CGISZoomProxy=0x08125fb4 _ZN16CGMapUpdateEventC1Eihii=0x08126c52 _ZN16CGMapUpdateEventD1Ev=0x08126c6c _ZN15CNavGeoPositionC1ERS_=0x08340424 _ZN12CNavLocationC1Ev=0x08343ed8 _ZN16CGMapTrafficAreaC1Ei12CTmcPositioni=0x08d65bc8 _ZN15CGMapObjectInfoC1Ev=0x08d67868 _ZTV16CGISZoomViewport=0x093ebf3c */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CGISZoomProxy;
class CGMapJVViewListener2;
class CGMapJVViewListener;
class CGMapObjectInfoListListener;
class CGMapTrafficAreaListener;
class CGMapUpdateEvent;
class CHBInputStream;
class CHBTraceArg;
class CNavSubSystemConfiguration;
class CTmcPosition;

class CHBTraceCommand {
public:
    void getArg(CHBTraceArg &, CHBString &) __asm__("FUN_0807c09c");
};

class CGMapJVView {
public:
    void setDistanceToNextManeuver(CHBString &) __asm__("FUN_080c07f0");
    void setVisible(int visible, int value) __asm__("FUN_080c08cc");
    void setRouteInfoData(int value) __asm__("FUN_080c0d30");

    int m_pad[418];
    CGMapJVViewListener *m_mapJVViewListener;
    CGMapJVViewListener2 *m_mapJVViewListener2;
};

class CGMapJVViewListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(int, int);
};

class CGMapJVViewListener2 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2(int);
};

class CGMapWindowManagerClientBaseBroker {
public:
    static CGMapWindowManagerClientBaseBroker *attach(const char *text, int value) __asm__("FUN_080d1960");
};

class CSWDataBuffer {
public:
    CSWDataBuffer &read(const int &) __asm__("FUN_0805e9d8");
};

class CNavLocation {
public:
    ~CNavLocation();
    CNavLocation();
    void remove(int) __asm__("FUN_08344664");

    int m_pad[8];
};

class CGMapViewCtrl {
public:
    void fire(CGMapUpdateEvent &) __asm__("FUN_08126af8");
    void notifyWindow(int value) __asm__("FUN_08121a60");
    void notifyMap(int value) __asm__("FUN_081225f8");

    int m_pad[2];
    int m_value;
    unsigned char m_flag;
};

class CGMapPersistenceNotifier : public CGMapViewCtrl {
public:
    void notify(int value) __asm__("FUN_0811e570");
};

class CGMapUpdateEvent {
public:
    CGMapUpdateEvent(int, unsigned char, int, int);
    ~CGMapUpdateEvent();

    int m_pad[4];
};

class CGMapTransformedObjectList {
public:
    void clear() __asm__("FUN_0811f09c");
};

class CGMapObjectInfo {
public:
    ~CGMapObjectInfo();
    CGMapObjectInfo();

    int m_pad[42];
};

class CScreenRect {
public:
    CScreenRect();
    CScreenRect &operator=(CScreenRect &) __asm__("FUN_080bbd40");

    int m_pad[4];
};

class CGISZoomViewport {
public:
    CGISZoomViewport(CGISZoomProxy *isZoomProxy);
    virtual void v0();

    CScreenRect m_screenRect;
    CGISZoomProxy *m_isZoomProxy;
};

class CHBMutex {
public:
    void lock() __asm__("FUN_0806b8b0");
    void unlock() __asm__("FUN_0806b908");
};

class CNavGeoPosition {
public:
    CNavGeoPosition(const int &, const int &);
    CNavGeoPosition(CNavGeoPosition &);
    CNavGeoPosition();
};

class CGMapTrafficArea {
public:
    CGMapTrafficArea(int value, CTmcPosition tmcPosition, int value2);

    int m_value;
    int m_value2;
    CNavGeoPosition m_navGeoPosition;
    int m_pad;
    CNavGeoPosition m_navGeoPosition2;
    int m_pad2;
    int m_value3;
};

class CTmcPosition : public CNavGeoPosition {
public:
    CTmcPosition(const CTmcPosition &);
};

class CGMapTrafficAreaData {
public:
    int m_pad[1260];
    CGMapTrafficAreaListener *m_mapTrafficAreaListener;
};

class CGMapTrafficAreaListener {
public:
    virtual void v0(const int *);
};

class CGMapObjectInfoListData {
public:
    int m_pad[1259];
    CGMapObjectInfoListListener *m_mapObjectInfoListListener;
};

class CGMapObjectInfoListListener {
public:
    virtual void v0();
    virtual void v1(CNavLocation *);
};

class CGNavRouteTreeExtension {
public:
    static void requestEB_SetByIndex() __asm__("FUN_0815d338");
};

void createProxy() __asm__("FUN_080d1ce4");
void callback() __asm__("FUN_08181df0");
extern CGMapJVView *g_mapJVView __asm__("d_09a31900");
extern CNavSubSystemConfiguration *g_navSubSystemConfiguration __asm__("d_09a328dc");
extern CHBTraceArg g_traceArg __asm__("d_09a6c620");
extern CHBTraceCommand g_traceCommand __asm__("d_09a6c630");
extern const CHBTraceInfo traceSetRouteInfoData __asm__("d_09a6c64c");
extern const CHBTraceInfo traceSetVisible __asm__("d_09a6c67c");
extern const CHBTraceInfo traceRequestEB __asm__("d_09a6dc5c");
extern CHBMutex g_mutex __asm__("d_09a758d8");
extern signed char g_value __asm__("d_09a758e4");
extern char g_data[] __asm__("d_09a758ec");
extern const char sVisible[] __asm__("s_093e14a4");
extern const char sGMapWindowManager[] __asm__("s_093e21e0");
extern const char sRTXRequestEBSetByIndexSelectByIndexCurrentlyNotS[] __asm__("s_0940002c");
extern const char sNavSubSystemBaseConfiguration[] __asm__("s_094027c8");

int atexit(void (*)()) __asm__("FUN_0804bfac");
void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
void handle(CGMapTransformedObjectList *, int, CGMapObjectInfo *) __asm__("FUN_0811f020");
void handle2(void *, CHBString *) __asm__("FUN_08181c90");
CHBInputStream &operator>>(CHBInputStream &, CNavLocation &) __asm__("FUN_08344a24");
int handleMapViewerJVDistanceToNextManeuver() __asm__("FUN_080c0878");
int read(CGMapTrafficAreaData *mapTrafficAreaData, CSWDataBuffer *swDataBuffer) __asm__("FUN_0811171c");
int remove(CGMapObjectInfoListData *mapObjectInfoListData, CHBInputStream *inputStream) __asm__("FUN_08112484");
CNavSubSystemConfiguration *getNavSubSystemConfiguration() __asm__("FUN_08181e0c");

int handleMapViewerJVDistanceToNextManeuver()
{
    CHBString string;
    g_traceCommand.getArg(g_traceArg, string);
    CGMapJVView *mapJVView = g_mapJVView;
    if (mapJVView)
        mapJVView->setDistanceToNextManeuver(string);
    return 0;
}

void CGMapJVView::setVisible(int visible, int value)
{
    CHBTrace trace(&traceSetVisible);
    trace.info(sVisible, visible);
    CGMapJVViewListener *mapJVViewListener = m_mapJVViewListener;
    if (mapJVViewListener)
        mapJVViewListener->v3(visible, value);
}

void CGMapJVView::setRouteInfoData(int value)
{
    CHBTrace trace(&traceSetRouteInfoData);
    CGMapJVViewListener2 *mapJVViewListener = m_mapJVViewListener2;
    if (mapJVViewListener)
        mapJVViewListener->v2(value);
}

CGMapWindowManagerClientBaseBroker *CGMapWindowManagerClientBaseBroker::attach(const char *text, int value)
{
    return (CGMapWindowManagerClientBaseBroker *)hbGetProxyMajor(sGMapWindowManager, text, createProxy, value, 1);
}

int read(CGMapTrafficAreaData *mapTrafficAreaData, CSWDataBuffer *swDataBuffer)
{
    if (mapTrafficAreaData->m_mapTrafficAreaListener) {
        int value = 0;
        swDataBuffer->read(value);
        CGMapTrafficAreaListener *mapTrafficAreaListener = mapTrafficAreaData->m_mapTrafficAreaListener;
        mapTrafficAreaListener->v0(&value);
    }
    return 1;
}

int remove(CGMapObjectInfoListData *mapObjectInfoListData, CHBInputStream *inputStream)
{
    CNavLocation navLocation;
    *inputStream >> navLocation;
    if (mapObjectInfoListData->m_mapObjectInfoListListener) {
        navLocation.remove(121);
        CGMapObjectInfoListListener *mapObjectInfoListListener = mapObjectInfoListData->m_mapObjectInfoListListener;
        mapObjectInfoListListener->v1(&navLocation);
    }
    return 1;
}

void CGMapPersistenceNotifier::notify(int value)
{
    CGMapUpdateEvent mapUpdateEvent(2, m_flag, m_value, value);
    fire(mapUpdateEvent);
}

void CGMapTransformedObjectList::clear()
{
    CGMapObjectInfo mapObjectInfo;
    handle(this, 0, &mapObjectInfo);
}

void CGMapViewCtrl::notifyWindow(int value)
{
    CGMapUpdateEvent mapUpdateEvent(0, m_flag, m_value, value);
    fire(mapUpdateEvent);
}

void CGMapViewCtrl::notifyMap(int value)
{
    CGMapUpdateEvent mapUpdateEvent(1, m_flag, m_value, value);
    fire(mapUpdateEvent);
}

CGISZoomViewport::CGISZoomViewport(CGISZoomProxy *isZoomProxy)
{
    m_isZoomProxy = isZoomProxy;
    CScreenRect screenRect;
    m_screenRect = screenRect;
}

void CGNavRouteTreeExtension::requestEB_SetByIndex()
{
    CHBTrace trace(&traceRequestEB);
    if (trace.isEnabled(32))
        trace.notice(sRTXRequestEBSetByIndexSelectByIndexCurrentlyNotS);
}

CNavSubSystemConfiguration *getNavSubSystemConfiguration()
{
    if (!g_navSubSystemConfiguration) {
        g_mutex.lock();
        if (!g_navSubSystemConfiguration && !g_value) {
            {
                CHBString string(sNavSubSystemBaseConfiguration);
                handle2(g_data, &string);
                g_value = 1;
            }
            atexit(callback);
        }
        g_mutex.unlock();
    }
    return g_navSubSystemConfiguration;
}

CGMapTrafficArea::CGMapTrafficArea(int value, CTmcPosition tmcPosition, int value2)
    : m_value(1), m_value2(value), m_navGeoPosition(tmcPosition), m_navGeoPosition2(0, 0)
{
    m_value3 = value2;
}
