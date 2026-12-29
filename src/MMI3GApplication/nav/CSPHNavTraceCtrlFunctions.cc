/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

class CTraceFSM;

class CSPHNavTraceCtrl {
public:
    void requestTrStopTraceRecording() __asm__("FUN_08591bb4");
    void requestTrRestartGuidanceAfterReboot() __asm__("FUN_08591f0c");

    int m_pad[11];
    CTraceFSM *m_traceFSM;
};

class CTraceFSM {
public:
    void trigger2() __asm__("FUN_085aa828");
    void trigger() __asm__("FUN_085ab260");
};

class CSPHNavTraceCtrlData {
public:
    CSPHNavTraceCtrlData &operator=(CSPHNavTraceCtrlData &navTraceCtrlData) __asm__("FUN_08591fc0");

    int m_value;
    CHBString m_string;
};

extern const CHBTraceInfo traceTraceRequest __asm__("d_09ce1244");
extern const char sCSPHNavTraceCtrlRequestTrStopTraceRecording[] __asm__("s_09573730");
extern const char sCSPHNavTraceCtrlRequestTrRestartGuidanceAfterReb[] __asm__("s_09573898");

void CSPHNavTraceCtrl::requestTrStopTraceRecording()
{
    CHBTrace trace(&traceTraceRequest);
    if (trace.isEnabled(64))
        trace.debug(sCSPHNavTraceCtrlRequestTrStopTraceRecording);
    m_traceFSM->trigger();
}

void CSPHNavTraceCtrl::requestTrRestartGuidanceAfterReboot()
{
    CHBTrace trace(&traceTraceRequest);
    if (trace.isEnabled(64))
        trace.debug(sCSPHNavTraceCtrlRequestTrRestartGuidanceAfterReb);
    m_traceFSM->trigger2();
}

CSPHNavTraceCtrlData &CSPHNavTraceCtrlData::operator=(CSPHNavTraceCtrlData &navTraceCtrlData)
{
    m_value = navTraceCtrlData.m_value;
    m_string = navTraceCtrlData.m_string;
    return *this;
}
