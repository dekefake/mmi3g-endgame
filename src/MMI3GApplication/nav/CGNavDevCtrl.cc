/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CGNavDevCtrlListener2;
class CGNavDevCtrlListener3;
class CGNavDevCtrlListener4;
class CGNavDevCtrlListener;

class CObjAccCallbacks {
public:
    void resumeRequest(int) __asm__("FUN_0806f7f0");
};

class CSGNavStub : public CObjAccCallbacks {
public:
    void post6(const int &) __asm__("FUN_080ff6fc");
    void post4(const int &, const int &) __asm__("FUN_080ff9b8");
    void post5(const int &) __asm__("FUN_080ffa64");
    void post3(const int &, const int &) __asm__("FUN_080ffd18");
    void post2(const int &) __asm__("FUN_0810002c");
    void post(const int &, const unsigned short &) __asm__("FUN_081004dc");
    void set(const int &) __asm__("FUN_08105054");
    void set3(int) __asm__("FUN_08105624");
    void set2(const int &) __asm__("FUN_08105660");
};

class CGNavDevCtrl {
public:
    void setRG_RouteCalculateState(const int &routeCalculateState) __asm__("FUN_08d7c1dc");
    void setLANG_LoadStatus(const int &loadStatus) __asm__("FUN_08d7d5e0");
    void setLANG_LoadProgress(const int &loadProgress) __asm__("FUN_08d7d648");
    void responseAFA_TriggerVoiceOutputExResult(const int &resultCode, const unsigned short &resultHandle) __asm__("FUN_08d7e338");
    void responseLI_CheckLastLocationDescriptorResult(const int &state) __asm__("FUN_08d7e750");
    void responseLI_GetValueCountResult(const int &resultCode, const int &count, int value) __asm__("FUN_08d7e7b8");
    void responseRG_ChangeRouteOptionsResult(const int &value, const int &value2) __asm__("FUN_08d7eb68");
    void responseRG_BlockRouteAccepted(int value) __asm__("FUN_08d7ebe4");
    void responseSDS_ReleaseListFileResult(const int &resultCode) __asm__("FUN_08d7ede8");
    void clearCommandQueues() __asm__("FUN_08d7f53c");

    int m_pad[5];
    CSGNavStub m_navStub;
    int m_pad2[1686];
    CGNavDevCtrlListener4 *m_navDevCtrlListener4;
    int m_pad3[4];
    CGNavDevCtrlListener *m_navDevCtrlListener;
    CGNavDevCtrlListener2 *m_navDevCtrlListener2;
    CGNavDevCtrlListener3 *m_navDevCtrlListener3;
};

class CGNavDevCtrlListener {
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
};

class CGNavDevCtrlListener2 {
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
};

class CGNavDevCtrlListener3 {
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
};

class CGNavDevCtrlListener4 {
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
};

extern const CHBTraceInfo traceSDSOut __asm__("d_09d0f5cc");
extern const CHBTraceInfo traceRGOut __asm__("d_09d0f5f0");
extern const CHBTraceInfo traceLIOut __asm__("d_09d0f5fc");
extern const CHBTraceInfo traceLANGOut __asm__("d_09d0f608");
extern const CHBTraceInfo traceAFAOut __asm__("d_09d0f638");
extern const CHBTraceInfo traceCGNavDevCtrl __asm__("d_09d0f6d4");
extern const char sSetRGRouteCalculateStateTo[] __asm__("s_098421d4");
extern const char sSetLANGLoadStatusTo[] __asm__("s_09842770");
extern const char sSetLANGLoadProgressTo[] __asm__("s_0984278c");
extern const char sResponseResponseAFATriggerVoiceOutputExResultRes[] __asm__("s_09842bb4");
extern const char sResponseLICheckLastLocationDescriptorResultState[] __asm__("s_09842d60");
extern const char sResponseLIGetValueCountResultCodeCount[] __asm__("s_09842d98");
extern const char sResponseRGChangeRouteOptionsResultCalledRcRh[] __asm__("s_09842f3c");
extern const char sResponseRGBlockRouteAcceptedCalledAccept[] __asm__("s_09842f74");
extern const char sResponseSDSReleaseListFileResultCode[] __asm__("s_09843078");
extern const char sNavDevCtrlClearTheCommandQueues[] __asm__("s_09843280");

const char *navResultName(int) __asm__("FUN_08d89e18");

void CGNavDevCtrl::setRG_RouteCalculateState(const int &routeCalculateState)
{
    CHBTrace trace(&traceRGOut);
    if (trace.isEnabled(64))
        trace.debug(sSetRGRouteCalculateStateTo, routeCalculateState);
    m_navStub.set(routeCalculateState);
}

void CGNavDevCtrl::setLANG_LoadStatus(const int &loadStatus)
{
    CHBTrace trace(&traceLANGOut);
    if (trace.isEnabled(64))
        trace.debug(sSetLANGLoadStatusTo, loadStatus);
    m_navStub.set2(loadStatus);
}

void CGNavDevCtrl::setLANG_LoadProgress(const int &loadProgress)
{
    CHBTrace trace(&traceLANGOut);
    if (trace.isEnabled(64))
        trace.debug(sSetLANGLoadProgressTo, loadProgress);
    m_navStub.set3(loadProgress);
}

void CGNavDevCtrl::responseAFA_TriggerVoiceOutputExResult(const int &resultCode, const unsigned short &resultHandle)
{
    CHBTrace trace(&traceAFAOut);
    if (trace.isEnabled(64))
        trace.debug(sResponseResponseAFATriggerVoiceOutputExResultRes, navResultName(resultCode), resultHandle);
    m_navStub.post(resultCode, resultHandle);
}

void CGNavDevCtrl::responseLI_CheckLastLocationDescriptorResult(const int &state)
{
    CHBTrace trace(&traceLIOut);
    if (trace.isEnabled(64))
        trace.debug(sResponseLICheckLastLocationDescriptorResultState, state);
    m_navStub.post2(state);
}

void CGNavDevCtrl::responseLI_GetValueCountResult(const int &resultCode, const int &count, int value)
{
    CHBTrace trace(&traceLIOut);
    if (trace.isEnabled(64))
        trace.debug(sResponseLIGetValueCountResultCodeCount, navResultName(resultCode), count);
    m_navStub.resumeRequest(value);
    m_navStub.post3(resultCode, count);
}

void CGNavDevCtrl::responseRG_ChangeRouteOptionsResult(const int &value, const int &value2)
{
    CHBTrace trace(&traceRGOut);
    if (trace.isEnabled(64))
        trace.debug(sResponseRGChangeRouteOptionsResultCalledRcRh, navResultName(value), value2);
    m_navStub.post4(value, value2);
}

void CGNavDevCtrl::responseRG_BlockRouteAccepted(int value)
{
    CHBTrace trace(&traceRGOut);
    if (trace.isEnabled(64))
        trace.debug(sResponseRGBlockRouteAcceptedCalledAccept, value);
    m_navStub.post5(value);
}

void CGNavDevCtrl::responseSDS_ReleaseListFileResult(const int &resultCode)
{
    CHBTrace trace(&traceSDSOut);
    if (trace.isEnabled(64))
        trace.debug(sResponseSDSReleaseListFileResultCode, navResultName(resultCode));
    m_navStub.post6(resultCode);
}

void CGNavDevCtrl::clearCommandQueues()
{
    CHBTrace trace(&traceCGNavDevCtrl);
    if (trace.isEnabled(64))
        trace.debug(sNavDevCtrlClearTheCommandQueues);
    CGNavDevCtrlListener *navDevCtrlListener = m_navDevCtrlListener;
    if (navDevCtrlListener)
        navDevCtrlListener->v18();
    CGNavDevCtrlListener2 *navDevCtrlListener2 = m_navDevCtrlListener2;
    if (navDevCtrlListener2)
        navDevCtrlListener2->v18();
    CGNavDevCtrlListener3 *navDevCtrlListener3 = m_navDevCtrlListener3;
    if (navDevCtrlListener3)
        navDevCtrlListener3->v18();
    CGNavDevCtrlListener4 *navDevCtrlListener4 = m_navDevCtrlListener4;
    if (navDevCtrlListener4)
        navDevCtrlListener4->v25();
}
