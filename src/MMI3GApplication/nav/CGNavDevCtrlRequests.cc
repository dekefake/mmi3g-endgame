/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo g_trace_requestWP_ClearRecordingMemory __asm__("d_09d0f644");
extern const char g_dbg_requestWP_ClearRecordingMemory[] __asm__("s_09843324");
extern const char g_warn_requestWP_ClearRecordingMemory[] __asm__("s_09843344");
extern const CHBTraceInfo g_trace_requestRRD_StopCalculation __asm__("d_09d0f668");
extern const char g_dbg_requestRRD_StopCalculation[] __asm__("s_09843580");
extern const char g_warn_requestRRD_StopCalculation[] __asm__("s_098435a4");
extern const CHBTraceInfo g_trace_requestRG_ClearStartPosition __asm__("d_09d0f680");
extern const char g_dbg_requestRG_ClearStartPosition[] __asm__("s_09843754");
extern const char g_warn_requestRG_ClearStartPosition[] __asm__("s_09843778");
extern const CHBTraceInfo g_trace_requestRG_StopRouteGuidance __asm__("d_09d0f680");
extern const char g_dbg_requestRG_StopRouteGuidance[] __asm__("s_0984388c");
extern const char g_warn_requestRG_StopRouteGuidance[] __asm__("s_098438b0");
extern const CHBTraceInfo g_trace_requestDISK_CancelRequest __asm__("d_09d0f6bc");
extern const char g_dbg_requestDISK_CancelRequest[] __asm__("s_09843d58");
extern const char g_warn_requestDISK_CancelRequest[] __asm__("s_09843d7c");
extern const CHBTraceInfo g_trace_requestAFA_Abort __asm__("d_09d0f6c8");
extern const char g_dbg_requestAFA_Abort[] __asm__("s_09843f08");
extern const char g_warn_requestAFA_Abort[] __asm__("s_09843f20");
extern const CHBTraceInfo g_trace_requestAFA_Repeat __asm__("d_09d0f6c8");
extern const char g_dbg_requestAFA_Repeat[] __asm__("s_09843f48");
extern const char g_warn_requestAFA_Repeat[] __asm__("s_09843f64");

class INavWPProxy {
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
    virtual void requestWP_ClearRecordingMemory();
};

class INavRRDProxy {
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
    virtual void requestRRD_StopCalculation();
};

class INavRGProxy {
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
    virtual void requestRG_StopRouteGuidance();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void requestRG_ClearStartPosition();
};

class INavDiskProxy {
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
    virtual void requestDISK_CancelRequest();
};

class INavAFAProxy {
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
    virtual void requestAFA_Abort();
    virtual void requestAFA_Repeat();
};

class CGNavDevCtrlRequests {
public:
    int isReady() __asm__("FUN_08d7f5dc");
    void requestWP_ClearRecordingMemory() __asm__("FUN_08d7f6d8");
    void requestRRD_StopCalculation() __asm__("FUN_08d8007c");
    void requestRG_ClearStartPosition() __asm__("FUN_08d80654");
    void requestRG_StopRouteGuidance() __asm__("FUN_08d8090c");
    void requestDISK_CancelRequest() __asm__("FUN_08d81770");
    void requestAFA_Abort() __asm__("FUN_08d81aa0");
    void requestAFA_Repeat() __asm__("FUN_08d81b34");
private:
    char m_pad0[6764];
    INavRGProxy *m_rgProxy;
    int m_pad6768;
    INavAFAProxy *m_afaProxy;
    char m_pad6776[32];
    INavDiskProxy *m_diskProxy;
    char m_pad6812[16];
    INavRRDProxy *m_rrdProxy;
    int m_pad6832;
    INavWPProxy *m_wpProxy;
};

void CGNavDevCtrlRequests::requestWP_ClearRecordingMemory()
{
    CHBTrace trace(&g_trace_requestWP_ClearRecordingMemory);
    if (trace.isEnabled(64))
        trace.debug(g_dbg_requestWP_ClearRecordingMemory);
    INavWPProxy *proxy;
    if (isReady() && (proxy = m_wpProxy))
        proxy->requestWP_ClearRecordingMemory();
    else
        trace.warning(g_warn_requestWP_ClearRecordingMemory);
}

void CGNavDevCtrlRequests::requestRRD_StopCalculation()
{
    CHBTrace trace(&g_trace_requestRRD_StopCalculation);
    if (trace.isEnabled(64))
        trace.debug(g_dbg_requestRRD_StopCalculation);
    INavRRDProxy *proxy;
    if (isReady() && (proxy = m_rrdProxy))
        proxy->requestRRD_StopCalculation();
    else
        trace.warning(g_warn_requestRRD_StopCalculation);
}

void CGNavDevCtrlRequests::requestRG_ClearStartPosition()
{
    CHBTrace trace(&g_trace_requestRG_ClearStartPosition);
    if (trace.isEnabled(64))
        trace.debug(g_dbg_requestRG_ClearStartPosition);
    INavRGProxy *proxy;
    if (isReady() && (proxy = m_rgProxy))
        proxy->requestRG_ClearStartPosition();
    else
        trace.warning(g_warn_requestRG_ClearStartPosition);
}

void CGNavDevCtrlRequests::requestRG_StopRouteGuidance()
{
    CHBTrace trace(&g_trace_requestRG_StopRouteGuidance);
    if (trace.isEnabled(64))
        trace.debug(g_dbg_requestRG_StopRouteGuidance);
    INavRGProxy *proxy;
    if (isReady() && (proxy = m_rgProxy))
        proxy->requestRG_StopRouteGuidance();
    else
        trace.warning(g_warn_requestRG_StopRouteGuidance);
}

void CGNavDevCtrlRequests::requestDISK_CancelRequest()
{
    CHBTrace trace(&g_trace_requestDISK_CancelRequest);
    if (trace.isEnabled(64))
        trace.debug(g_dbg_requestDISK_CancelRequest);
    INavDiskProxy *proxy;
    if (isReady() && (proxy = m_diskProxy))
        proxy->requestDISK_CancelRequest();
    else
        trace.warning(g_warn_requestDISK_CancelRequest);
}

void CGNavDevCtrlRequests::requestAFA_Abort()
{
    CHBTrace trace(&g_trace_requestAFA_Abort);
    if (trace.isEnabled(64))
        trace.debug(g_dbg_requestAFA_Abort);
    INavAFAProxy *proxy;
    if (isReady() && (proxy = m_afaProxy))
        proxy->requestAFA_Abort();
    else
        trace.warning(g_warn_requestAFA_Abort);
}

void CGNavDevCtrlRequests::requestAFA_Repeat()
{
    CHBTrace trace(&g_trace_requestAFA_Repeat);
    if (trace.isEnabled(64))
        trace.debug(g_dbg_requestAFA_Repeat);
    INavAFAProxy *proxy;
    if (isReady() && (proxy = m_afaProxy))
        proxy->requestAFA_Repeat();
    else
        trace.warning(g_warn_requestAFA_Repeat);
}
