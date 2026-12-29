/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CASWDLLimitedLifetime.h"

extern const CHBTraceInfo traceCheckVersion __asm__("d_09ce3580");
extern const CHBTraceInfo traceCountdownFailed __asm__("d_09ce35bc");
extern const char sGiveUp[] __asm__("s_095af638");

void CASWDLLimitedLifetime::checkVersion(const CHBString &version)
{
    CHBTrace trace(&traceCheckVersion);
    if (setExpectedVersion(version))
        m_versionPending = 1;
    else
        m_stub->versionChecked(1);
}

void CASWDLLimitedLifetime::countdownFailed()
{
    CHBTrace trace(&traceCountdownFailed);
    if (!m_writeIntTimer.isRunning()) {
        trace.error(sGiveUp);
        notify(AllAttributes, false);
        if (m_resultPending) {
            m_resultPending = 0;
            m_stub->metaInfoChecked(1);
        }
        updateEngineering();
    }
}
