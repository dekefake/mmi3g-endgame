/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN12CMostPayloadC1Ev=0x0807dd08 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CHBTraceArg;
class CMapScrollValue;
class CRoute;

class CNavGeoPosition {
public:
    CNavGeoPosition &operator=(CNavGeoPosition &) __asm__("FUN_08340678");

    int m_pad[2];
};

class CNavPosition : public CNavGeoPosition {
public:
    CNavPosition &operator=(CNavPosition &navPosition) __asm__("FUN_0833c9e0");

    int m_value;
    int m_value2;
    int m_value3;
};

class CGMapJVSymbol {
public:
    CGMapJVSymbol &operator=(CGMapJVSymbol &mapJVSymbol) __asm__("FUN_08340234");

    int m_pad[5];
    signed char m_flag;
    signed char m_flag2;
};

class CNavSignpost {
public:
    CNavSignpost &operator=(CNavSignpost &navSignpost) __asm__("FUN_08341458");

    int m_pad[5];
    short m_value;
};

class CMapViewerApp {
public:
    static CMapViewerApp *find(const char *) __asm__("FUN_08dca7b4");
};

class CMapScrollMapper {
public:
    CMapScrollValue *mode() __asm__("FUN_085690a0");
};

class CPPersistencyClient {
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
    virtual void v9(int);
    void onDataSetGeneral() __asm__("FUN_085696dc");

    int m_pad[37];
    CMapScrollMapper m_mapScrollMapper;
};

class CMapScrollValue {
public:
    int m_pad[6];
    int m_value;
};

class CMostPayload {
public:
    ~CMostPayload();
    CMostPayload();

    int m_pad[6];
};

class CSPHNavPersistentRouteCtrl {
public:
    int getNextIndexOfLocationWhichHasNoNavID(CRoute &, signed char &, signed char) __asm__("FUN_08586284");
    int getNextIndexOfLocationWhichHasNoCountryTranslated(CRoute &, signed char &, signed char) __asm__("FUN_08586828");
    int getIndexOfLocationWhichHasNoNavID(CRoute &route, signed char &index) __asm__("FUN_08586344");
    int getIndexOfLocationWhichHasNoCountryTranslated(CRoute &route, signed char &index) __asm__("FUN_08586940");
};

class CHBTraceCommand {
public:
    void getArg(CHBTraceArg &, CHBString &) __asm__("FUN_0807c09c");
};

class CHBTimer {
public:
    void start(int, int) __asm__("FUN_08094afc");
};

class CPRouteTreeClientData {
public:
    int m_pad[12];
    int m_value;
};

class CPRouteTreeClientListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();

    int m_value;
};

class CPRouteTreeClientData2 {
public:
    int m_pad[3];
};

class CTPNavPersistencyVectorData {
public:
    int m_pad[6];
    int m_value;
};

class CatalogFieldNData {
public:
    int m_value;
    CHBString m_string;
};

class CatalogFieldNData2 {
public:
    int m_value;
    CHBString m_string;
};

class CGMapJVSymbolData {
public:
    int m_pad[4];
    CHBTimer m_timer;
    int m_pad2[3];
    int m_value;
    int m_value2;
    int m_value3;
};

class CSPHMapViewerAudiNG3Impl {
public:
    static int callbacks() __asm__("FUN_08562a14");
};

class CPRouteTreeClient {
public:
    static void notify_SelRangeLength(int, const int &selRangeLength) __asm__("FUN_0856c314");
    static void notify_SegmentDescriptionList(int, const int &value) __asm__("FUN_0856c358");
};

extern const char sText[] __asm__("d_095747dc");
extern CGMapJVSymbolData *g_mapJVSymbolData __asm__("d_09a37bb4");
extern const CHBTraceInfo traceCallbacks __asm__("d_09ce0434");
extern const CHBTraceInfo traceOnDataSetGeneral __asm__("d_09ce075c");
extern const CHBTraceInfo traceNotifySegmentDescriptionList __asm__("d_09ce084c");
extern const CHBTraceInfo traceNotifySelRangeLength __asm__("d_09ce0858");
extern const CHBTraceInfo tracePersistentRouteRequest __asm__("d_09ce0bac");
extern CHBTraceArg g_traceArg __asm__("d_09ce134c");
extern CHBTraceCommand g_traceCommand __asm__("d_09ce135c");
extern const char sMapViewerApp[] __asm__("s_0955ee9c");
extern const char sMapPresCtrlCustomScrollFromPersistency[] __asm__("s_09561964");
extern const char sMapPresCtrlRTNotifySelRangeLength[] __asm__("s_09562570");
extern const char sMapPresCtrlRTNotifySegmentDescriptionListSize[] __asm__("s_0956259c");
extern const char sCSPHNavPersistentRouteCtrlGetIndexOfLocationWhic[] __asm__("s_0956d194");
extern const char sCSPHNavPersistentRouteCtrlGetIndexOfLocationWhic2[] __asm__("s_0956d3f4");

int scanText(const char *, const char *, ...) __asm__("FUN_0804b4d8");
int assign(CGMapJVSymbol *, CGMapJVSymbol *) __asm__("FUN_083401f4");
int assign2(CNavSignpost *, CNavSignpost *) __asm__("FUN_08341418");
CPRouteTreeClientListener *handle4(CPRouteTreeClientData2 *) __asm__("FUN_0856a55c");
void handle3(CPRouteTreeClientData2 *, int, int) __asm__("FUN_0856d64c");
void handle5(CPRouteTreeClientData2 *) __asm__("FUN_0856d68a");
void handle2(CMapViewerApp *, const int &) __asm__("FUN_08dcaad8");
void handle(CPRouteTreeClientData *routeTreeClientData, int value) __asm__("FUN_0856c790");
void update(CTPNavPersistencyVectorData *tpNavPersistencyVectorData) __asm__("FUN_0856e7c4");
CatalogFieldNData &operatorValue(CatalogFieldNData *catalogFieldNData, CatalogFieldNData2 *catalogFieldNData2) __asm__("FUN_085907dc");
int start() __asm__("FUN_085944dc");

CNavPosition &CNavPosition::operator=(CNavPosition &navPosition)
{
    if (this != &navPosition) {
        CNavGeoPosition::operator=(navPosition);
        m_value = navPosition.m_value;
        m_value2 = navPosition.m_value2;
        m_value3 = navPosition.m_value3;
    }
    return *this;
}

CGMapJVSymbol &CGMapJVSymbol::operator=(CGMapJVSymbol &mapJVSymbol)
{
    if (this != &mapJVSymbol) {
        m_flag = mapJVSymbol.m_flag;
        m_flag2 = mapJVSymbol.m_flag2;
        assign(this, &mapJVSymbol);
    }
    return *this;
}

CNavSignpost &CNavSignpost::operator=(CNavSignpost &navSignpost)
{
    if (this != &navSignpost) {
        m_value = navSignpost.m_value;
        assign2(this, &navSignpost);
    }
    return *this;
}

int CSPHMapViewerAudiNG3Impl::callbacks()
{
    CHBTrace trace(&traceCallbacks);
    CMapViewerApp *find2 = CMapViewerApp::find(sMapViewerApp);
    int value = 1;
    handle2(find2, value);
    return 0;
}

void CPPersistencyClient::onDataSetGeneral()
{
    CHBTrace trace(&traceOnDataSetGeneral);
    int customScroll = m_mapScrollMapper.mode()->m_value;
    trace.info(sMapPresCtrlCustomScrollFromPersistency, customScroll);
    v9(customScroll);
}

void CPRouteTreeClient::notify_SelRangeLength(int, const int &selRangeLength)
{
    CHBTrace trace(&traceNotifySelRangeLength);
    trace.info(sMapPresCtrlRTNotifySelRangeLength, selRangeLength);
}

void CPRouteTreeClient::notify_SegmentDescriptionList(int, const int &value)
{
    CHBTrace trace(&traceNotifySegmentDescriptionList);
    if (trace.isEnabled(64))
        trace.debug(sMapPresCtrlRTNotifySegmentDescriptionListSize, value);
}

void handle(CPRouteTreeClientData *routeTreeClientData, int value)
{
    if (routeTreeClientData->m_value) {
        CPRouteTreeClientData2 routeTreeClientData2;
        handle3(&routeTreeClientData2, 0, value);
        CPRouteTreeClientListener *routeTreeClientListener = handle4(&routeTreeClientData2);
        routeTreeClientListener->m_value = routeTreeClientData->m_value;
        routeTreeClientListener->v3();
        handle5(&routeTreeClientData2);
    }
}

void update(CTPNavPersistencyVectorData *tpNavPersistencyVectorData)
{
    if (tpNavPersistencyVectorData->m_value)
        CMostPayload mostPayload;
}

int CSPHNavPersistentRouteCtrl::getIndexOfLocationWhichHasNoNavID(CRoute &route, signed char &index)
{
    index = -1;
    int found = getNextIndexOfLocationWhichHasNoNavID(route, index, 0);
    CHBTrace trace(&tracePersistentRouteRequest);
    if (trace.isEnabled(64))
        trace.debug(sCSPHNavPersistentRouteCtrlGetIndexOfLocationWhic, found, index);
    return found;
}

int CSPHNavPersistentRouteCtrl::getIndexOfLocationWhichHasNoCountryTranslated(CRoute &route, signed char &index)
{
    index = -1;
    int found = getNextIndexOfLocationWhichHasNoCountryTranslated(route, index, 0);
    CHBTrace trace(&tracePersistentRouteRequest);
    if (trace.isEnabled(64))
        trace.debug(sCSPHNavPersistentRouteCtrlGetIndexOfLocationWhic2, found, index);
    return found;
}

CatalogFieldNData &operatorValue(CatalogFieldNData *catalogFieldNData, CatalogFieldNData2 *catalogFieldNData2)
{
    catalogFieldNData->m_value = catalogFieldNData2->m_value;
    catalogFieldNData->m_string = catalogFieldNData2->m_string;
    return *catalogFieldNData;
}

int start()
{
    if (g_mapJVSymbolData) {
        CHBString string;
        g_traceCommand.getArg(g_traceArg, string);
        int value;
        scanText(string.c_str(), sText, &value);
        g_mapJVSymbolData->m_value3 = 0;
        g_mapJVSymbolData->m_value = 0;
        g_mapJVSymbolData->m_value2 = 2;
        g_mapJVSymbolData->m_timer.start(value, 1);
    }
    return 1;
}
