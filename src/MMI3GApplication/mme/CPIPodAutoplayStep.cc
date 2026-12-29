/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN14CPlaylistEntryD1Ev=0x087743ec _ZN14SAutoplayLevelC1ERKS_=0x0878c4f8 */
#include "CPIPodAutoplay.h"

extern const CHBTraceInfo traceRequestChildFolder __asm__("d_09cf8b74");
extern const char msgAllChildren[] __asm__("s_095f5f6c");
extern const char msgRequestChildren[] __asm__("s_095f5f94");
extern const char listFilter[] __asm__("s_095f50f0");
extern const CHBTraceInfo traceLastModeFolder __asm__("d_09cf8ad8");
extern const char msgUnknownFolder[] __asm__("s_095f55a0");
extern const char msgEntryCounts[] __asm__("s_095f5604");
extern const char msgCountChanged[] __asm__("s_095f5648");
extern const char msgIndexTooBig[] __asm__("s_095f56a4");
extern const char msgRequestTitle[] __asm__("s_095f5710");
extern const char msgFailed[] __asm__("s_095f5748");

void CPIPodAutoplayStrategy::requestChildFolder()
{
    CHBTrace trace(&traceRequestChildFolder);
    register int aborted __asm__("r12") = isAborted();
    if (aborted)
        return;
    SAutoplayLevel level = m_levels.last();
    m_levels.removeLast();
    if (level.m_nextChild >= level.m_childCount) {
        level.m_nextChild = aborted;
        m_levels.append(level);
        if (trace.isEnabled(64))
            trace.debug(msgAllChildren, level.m_entry.m_title.c_str());
        noFilesFoundInFolder();
        return;
    }
    int next = level.m_nextChild;
    int first = next + 1;
    int end = next + 2;
    int count = 2;
    if (end > level.m_childCount)
        count = level.m_childCount - next;
    level.m_nextChild = next + count;
    if (trace.isEnabled(64))
        trace.debug(msgRequestChildren, count, next, level.m_nextChild, level.m_childCount, level.m_entry.m_title.c_str());
    m_levels.append(level);
    int filter = aborted;
    m_explorer->requestEntries(&m_folderEntriesListener, m_session, first, count, &filter);
}

void CPIPodAutoplayStrategy::onLastModeFolderEntered()
{
    CHBTrace trace(&traceLastModeFolder);
    if (isAborted())
        return;
    if (m_explorer->result() == 0) {
        int count = m_levels.count();
        if (count <= 1) {
            trace.error(msgUnknownFolder, count);
            startFirstTrack();
            return;
        }
        m_levels[count - 2].m_childCount = m_explorer->entryCount();
        if (trace.isEnabled(64))
            trace.debug(msgEntryCounts, m_explorer->entryCount(), m_data->m_lastMode.m_44);
        if (m_explorer->entryCount() == 0 || m_explorer->entryCount() != m_data->m_lastMode.m_44) {
            trace.info(msgCountChanged);
            enterFirstFolder();
        } else if (m_levels.last().m_index >= m_explorer->entryCount()) {
            if (trace.isEnabled(64))
                trace.debug(msgIndexTooBig, m_levels.last().m_index);
            enterFirstFolder();
        } else {
            trace.info(msgRequestTitle);
            m_explorer->requestEntries(&m_lastModeTitleListener, m_session, m_levels.last().m_index + 1, 1, listFilter);
        }
    } else {
        trace.error(msgFailed);
        startFirstTrack();
    }
}
