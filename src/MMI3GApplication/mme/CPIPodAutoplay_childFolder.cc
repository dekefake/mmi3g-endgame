/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CPIPodAutoplay.h"

extern const CHBTraceInfo traceChildFolder __asm__("d_09cf8b2c");
extern const char msgUnknownFolder[] __asm__("s_095f5fec");
extern const char msgWrongSession[] __asm__("s_095f6034");
extern const char msgFoldersOnly[] __asm__("s_095f60a0");
extern const char msgMixed[] __asm__("s_095f6110");

void CPIPodAutoplayStrategy::onChildFolderEntered()
{
    CHBTrace trace(&traceChildFolder);
    if (isAborted())
        return;
    if (m_levels.count() <= 0) {
        trace.error(msgUnknownFolder);
        abort();
        return;
    }
    if (m_session != m_explorer->session()) {
        trace.warning(msgWrongSession, m_explorer->session(), m_session);
        return;
    }
    m_levels[m_levels.count() - 1].m_childCount = m_explorer->entryCount();
    if (m_explorer->contentType() == 2) {
        if (trace.isEnabled(64))
            trace.debug(msgFoldersOnly, m_levels.count(), m_levels.last().m_entry.m_title.c_str(),
                        m_levels.last().m_entry.m_id, m_levels.last().m_childCount, m_explorer->entryCount());
        noFilesFoundInFolder();
    } else {
        if (trace.isEnabled(64))
            trace.debug(msgMixed, m_levels.count(), m_levels.last().m_entry.m_title.c_str(),
                        m_levels.last().m_entry.m_id, m_levels.last().m_childCount, m_explorer->entryCount());
        requestChildFolder();
    }
}
