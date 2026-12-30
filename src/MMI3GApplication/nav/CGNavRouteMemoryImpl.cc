/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CNavWaySegmentD2Ev=0x08052bb4 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN14CNavLdListItemC1Ev=0x08162f10 _ZN14CGRouteSegmentD1Ev=0x0833b30c _ZN14CGRouteSegmentC1Ev=0x0833b408 _ZN15CNavRouteOptionC1Ev=0x0833d098 _ZN15CNavRouteOptionD1Ev=0x0833d48c */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CCCProxy;
class CGNavAppImpl;
class CGNavRouteMemoryImplListener;
class CGNavRouteMemoryVector;
class CHBMessageStream;
class CMostHandle;
class CSGNavAppProxy;

class CNavRouteOption {
public:
    CNavRouteOption();
    ~CNavRouteOption();

    int m_pad[3];
};

class CGNavAppADRSM {
public:
    void demute() __asm__("FUN_08151058");
    void releaseAudioFocus() __asm__("FUN_081516c8");

    int m_pad;
    CGNavAppImpl *m_navAppImpl;
    int m_pad2[5];
    CCCProxy *m_ccProxy;
    int m_pad3;
    int m_value;
    int m_pad4[2];
    int m_value2;
};

class CGNavAppImpl {
public:
    CSGNavAppProxy *getNav() __asm__("FUN_08135edc");
};

class CCCProxy {
public:
    void releaseConnection(const int &, const int &) __asm__("FUN_08390af4");
};

class CSGNavAppProxy {
public:
    void requestAFA_Demute() __asm__("FUN_08105ce4");
};

class CSGNavRouteMemoryStub {
public:
    void set(int) __asm__("FUN_0817d5e0");
};

class CSGNavRouteMemory {
public:
    void oUT(int operable) __asm__("FUN_081521c0");

    int m_pad[5];
    CSGNavRouteMemoryStub m_navRouteMemoryStub;
    int m_pad2[277];
    CHBString m_string;
};

class CGNavRouteMemory {
public:
    int getAllRoutes(CGNavRouteMemoryVector &) __asm__("FUN_0815a0d0");
};

class CGNavRouteMemoryVector {
public:
    void clear() __asm__("FUN_081553e0");
};

class CGNavRouteMemoryImpl {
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
    virtual void v31(int);
    void updateCapacity() __asm__("FUN_081527a0");
    void updateSize() __asm__("FUN_08152858");
    void updateRouteInfoVector() __asm__("FUN_081532fc");
    void registerTrailSegIds() __asm__("FUN_081546f4");
    void updateAttributes() __asm__("FUN_081547f8");
    void updatePersistence() __asm__("FUN_0815542c");

    int m_pad[61];
    CGNavRouteMemory m_navRouteMemory;
    int m_pad2[139];
    CGNavRouteMemoryVector m_navRouteMemoryVector;
    int m_pad3[66];
    CGNavRouteMemoryImplListener *m_navRouteMemoryImplListener;
    int m_pad4[13];
    CHBString m_string;
};

class CGNavRouteMemoryImplListener {
public:
    virtual void v0();
    virtual void v1();
};

class CNavWaySegmentItems {
public:
    void clear() __asm__("FUN_081635d8");
};

class CNavWaySegment {
public:
    ~CNavWaySegment();
};

class CNavLdListItem : public CNavWaySegment {
public:
    CNavLdListItem();

    int m_pad[43];
};

class CGNavDevSegments {
public:
    void clear() __asm__("FUN_081640f4");
};

class CGRouteSegment {
public:
    ~CGRouteSegment();
    CGRouteSegment();

    int m_pad[92];
};

class CAmpBits {
public:
    void set(int) __asm__("FUN_0809b566");
};

class CChangeFlags : public CAmpBits {
public:
    int isSet(int) __asm__("FUN_0809b520");
};

class CGNavDevImportTours {
public:
    int prepare() __asm__("FUN_081a6f80");

    int m_pad[86];
    CChangeFlags m_changeFlags;
};

class CNavDeviceRouteCtrl {
public:
    void requestTripImport(CMostHandle &mostHandle) __asm__("FUN_081bea38");

    int m_pad[42];
    int m_value;
};

class CGNavRouteMemoryPersistenceClient {
public:
    void processEvent() __asm__("FUN_0815959c");
};

extern unsigned short g_value __asm__("d_09a328e8");
extern unsigned short g_value2 __asm__("d_09a328f0");
extern const CHBTraceInfo traceADR __asm__("d_09a6db4c");
extern const CHBTraceInfo traceOUT __asm__("d_09a6db58");
extern const CHBTraceInfo traceCGNavRouteMemoryImpl __asm__("d_09a6db70");
extern const CHBTraceInfo traceTPNavPersistencyVector __asm__("d_09a6dc20");
extern const CHBTraceInfo traceSendGDTImport __asm__("d_09a75f30");
extern const char sReceivedAbort[] __asm__("s_093fd52c");
extern const char sSetRMIsOperableTo[] __asm__("s_093fde80");
extern const char sUpdateAttributes[] __asm__("s_093fe7b4");
extern const char sWrite[] __asm__("s_093fe8bc");
extern const char sProcessEvent[] __asm__("s_093ff284");

void handle2(CNavWaySegmentItems *, int, CNavLdListItem *) __asm__("FUN_0816355c");
void handle3(CGNavDevSegments *, int, CGRouteSegment *) __asm__("FUN_08164078");
void handle5(void *, unsigned short) __asm__("FUN_081b4d00");
void handle4(void *) __asm__("FUN_081b5280");
void handle6(void *) __asm__("FUN_081b529c");
void handle8(void *, unsigned short) __asm__("FUN_081b617c");
void handle7(void *) __asm__("FUN_081b6738");
void handle9(void *) __asm__("FUN_081b6754");
void handle10(int, CMostHandle *) __asm__("FUN_081d334c");
CHBMessageStream &operator>>(CHBMessageStream &, CNavRouteOption &) __asm__("FUN_0833e9f0");
int handle(int, CHBMessageStream *messageStream) __asm__("FUN_08150ad8");
void enableRing() __asm__("FUN_081b4d40");
void enableRing2() __asm__("FUN_081b61bc");

int handle(int, CHBMessageStream *messageStream)
{
    CNavRouteOption navRouteOption;
    *messageStream >> navRouteOption;
    return 1;
}

void CGNavAppADRSM::demute()
{
    CHBTrace trace(&traceADR);
    if (trace.isEnabled(64))
        trace.debug(sReceivedAbort);
    m_navAppImpl->getNav()->requestAFA_Demute();
}

void CGNavAppADRSM::releaseAudioFocus()
{
    m_value2 = 0;
    CCCProxy *ccProxy = m_ccProxy;
    if (ccProxy) {
        int result = m_value ? 49 : 48;
        int value = 0;
        ccProxy->releaseConnection(result, value);
    }
    m_value = 0;
}

void CSGNavRouteMemory::oUT(int operable)
{
    CHBTrace trace(&traceOUT);
    if (trace.isEnabled(64))
        trace.debug(sSetRMIsOperableTo, m_string.c_str(), operable);
    m_navRouteMemoryStub.set(operable);
}

void CGNavRouteMemoryImpl::updateAttributes()
{
    CHBTrace trace(&traceCGNavRouteMemoryImpl);
    if (trace.isEnabled(64))
        trace.debug(sUpdateAttributes, m_string.c_str());
    updateSize();
    updateCapacity();
    updateRouteInfoVector();
    registerTrailSegIds();
}

void CGNavRouteMemoryImpl::updatePersistence()
{
    CHBTrace trace(&traceCGNavRouteMemoryImpl);
    if (trace.isEnabled(64))
        trace.debug(sWrite, m_string.c_str());
    v31(1);
    m_navRouteMemoryVector.clear();
    m_navRouteMemory.getAllRoutes(m_navRouteMemoryVector);
    CGNavRouteMemoryImplListener *navRouteMemoryImplListener = m_navRouteMemoryImplListener;
    navRouteMemoryImplListener->v1();
}

void CGNavRouteMemoryPersistenceClient::processEvent()
{
    CHBTrace trace(&traceTPNavPersistencyVector);
    if (trace.isEnabled(64))
        trace.debug(sProcessEvent);
}

void CNavWaySegmentItems::clear()
{
    CNavLdListItem navLdListItem;
    handle2(this, 0, &navLdListItem);
}

void CGNavDevSegments::clear()
{
    CGRouteSegment routeSegment;
    handle3(this, 0, &routeSegment);
}

int CGNavDevImportTours::prepare()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    return 1;
}

void enableRing()
{
    int value;
    handle4(&value);
    handle5(&value, g_value);
    handle6(&value);
}

void enableRing2()
{
    int value;
    handle7(&value);
    handle8(&value, g_value2);
    handle9(&value);
}

void CNavDeviceRouteCtrl::requestTripImport(CMostHandle &mostHandle)
{
    CHBTrace trace(&traceSendGDTImport);
    handle10(m_value, &mostHandle);
}
