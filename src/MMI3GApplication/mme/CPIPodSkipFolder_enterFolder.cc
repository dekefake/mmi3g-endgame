/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTraceMacros.h"
#include "CPIPodSkipFolder.h"

extern const CHBTraceInfo traceEnterFolder __asm__("d_09cf9d74");
extern const char nameNotEnabled[] __asm__("s_0960df30");
extern const char nameEmpty[] __asm__("s_0960df3c");
extern const char nameNoObserver[] __asm__("s_0960df40");
extern const char msgAbort[] __asm__("s_0960e2c4");
extern const char msgEnterFailed[] __asm__("s_0960e314");

void CPIPodSkipFolder::onEnterFolder()
{
    CHBTrace trace(&traceEnterFolder);
    m_isEntering = 0;
    if (!m_enabled || m_status != STATUS_EXPLORING || !m_observer) {
        TRACE_WARNING(trace, msgAbort, !m_enabled ? nameNotEnabled : nameEmpty, !m_observer ? nameNoObserver : nameEmpty, m_status);
        return;
    }
    if (m_explorer->result()) {
        trace.error(msgEnterFailed, m_explorer->result());
        return;
    }
    if (startQueuedRequest())
        return;
    m_levels[m_levels.count() - 1].m_childCount = m_explorer->entryCount();
    enterNextChild();
}
