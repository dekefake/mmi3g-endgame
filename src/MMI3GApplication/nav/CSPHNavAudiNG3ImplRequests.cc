/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo traceNavTraceCtrl __asm__("d_09ce0918");
extern const CHBTraceInfo traceNavRouteMemoryCtrl __asm__("d_09ce0990");
extern const char sStopTraceRecording[] __asm__("s_09565090");
extern const char sStoreTrace[] __asm__("s_095650c4");
extern const char sRenameTrace[] __asm__("s_095650f0");
extern const char sDeleteTrace[] __asm__("s_0956511c");
extern const char sDeleteAllTraces[] __asm__("s_09565148");
extern const char sStartGuidance[] __asm__("s_09565178");
extern const char sRestartGuidanceAfterReboot[] __asm__("s_095651a8");
extern const char sRmRouteDelete[] __asm__("s_0956520c");
extern const char sRmRouteDeleteAll[] __asm__("s_09565238");
extern const char sRmRouteGet[] __asm__("s_09565268");

class CSPHNavTraceCtrlProxy {
public:
    void stopTraceRecording() __asm__("FUN_08591bb4");
    void storeTrace(int param) __asm__("FUN_08591c10");
    void renameTrace(int id, int name) __asm__("FUN_08591ca8");
    void deleteTrace(int id) __asm__("FUN_08591d50");
    void deleteAllTraces() __asm__("FUN_08591de4");
    void startGuidance(int id, int mode) __asm__("FUN_08591e68");
    void restartGuidanceAfterReboot() __asm__("FUN_08591f0c");

    char m_0[52];
};

class CSPHNavRouteMemoryCtrlProxy {
public:
    void deleteRoute(int id, int flags) __asm__("FUN_085903c8");
    void deleteAllRoutes(int flags) __asm__("FUN_0859047c");
    void getRoute(int id, int flags) __asm__("FUN_08590520");
};

class CSPHNavAudiNG3Impl {
public:
    void requestTrStopTraceRecording() __asm__("FUN_08571b8c");
    void requestTrStoreTrace(int param) __asm__("FUN_08571bf0");
    void requestTrRenameTrace(int id, int name) __asm__("FUN_08571c5c");
    void requestTrDeleteTrace(int id) __asm__("FUN_08571cd0");
    void requestTrDeleteAllTraces() __asm__("FUN_08571d3c");
    void requestTrStartGuidance(int id, int mode) __asm__("FUN_08571da0");
    void requestTrRestartGuidanceAfterReboot() __asm__("FUN_08571e14");
    void requestRmRouteDelete(int id, int flags) __asm__("FUN_08571ef4");
    void requestRmRouteDeleteAll(int flags) __asm__("FUN_08571f68");
    void requestRmRouteGet(int id, int flags) __asm__("FUN_08571fd4");

private:
    char m_0[3464];
    CSPHNavTraceCtrlProxy m_traceCtrl;
    CSPHNavRouteMemoryCtrlProxy m_routeMemoryCtrl;
};

void CSPHNavAudiNG3Impl::requestTrStopTraceRecording()
{
    CHBTrace trace(&traceNavTraceCtrl);
    if (trace.isEnabled(64))
        trace.debug(sStopTraceRecording);
    m_traceCtrl.stopTraceRecording();
}

void CSPHNavAudiNG3Impl::requestTrStoreTrace(int param)
{
    CHBTrace trace(&traceNavTraceCtrl);
    if (trace.isEnabled(64))
        trace.debug(sStoreTrace);
    m_traceCtrl.storeTrace(param);
}

void CSPHNavAudiNG3Impl::requestTrRenameTrace(int id, int name)
{
    CHBTrace trace(&traceNavTraceCtrl);
    if (trace.isEnabled(64))
        trace.debug(sRenameTrace);
    m_traceCtrl.renameTrace(id, name);
}

void CSPHNavAudiNG3Impl::requestTrDeleteTrace(int id)
{
    CHBTrace trace(&traceNavTraceCtrl);
    if (trace.isEnabled(64))
        trace.debug(sDeleteTrace);
    m_traceCtrl.deleteTrace(id);
}

void CSPHNavAudiNG3Impl::requestTrDeleteAllTraces()
{
    CHBTrace trace(&traceNavTraceCtrl);
    if (trace.isEnabled(64))
        trace.debug(sDeleteAllTraces);
    m_traceCtrl.deleteAllTraces();
}

void CSPHNavAudiNG3Impl::requestTrStartGuidance(int id, int mode)
{
    CHBTrace trace(&traceNavTraceCtrl);
    if (trace.isEnabled(64))
        trace.debug(sStartGuidance);
    m_traceCtrl.startGuidance(id, mode);
}

void CSPHNavAudiNG3Impl::requestTrRestartGuidanceAfterReboot()
{
    CHBTrace trace(&traceNavTraceCtrl);
    if (trace.isEnabled(64))
        trace.debug(sRestartGuidanceAfterReboot);
    m_traceCtrl.restartGuidanceAfterReboot();
}

void CSPHNavAudiNG3Impl::requestRmRouteDelete(int id, int flags)
{
    CHBTrace trace(&traceNavRouteMemoryCtrl);
    if (trace.isEnabled(64))
        trace.debug(sRmRouteDelete);
    m_routeMemoryCtrl.deleteRoute(id, flags);
}

void CSPHNavAudiNG3Impl::requestRmRouteDeleteAll(int flags)
{
    CHBTrace trace(&traceNavRouteMemoryCtrl);
    if (trace.isEnabled(64))
        trace.debug(sRmRouteDeleteAll);
    m_routeMemoryCtrl.deleteAllRoutes(flags);
}

void CSPHNavAudiNG3Impl::requestRmRouteGet(int id, int flags)
{
    CHBTrace trace(&traceNavRouteMemoryCtrl);
    if (trace.isEnabled(64))
        trace.debug(sRmRouteGet);
    m_routeMemoryCtrl.getRoute(id, flags);
}
