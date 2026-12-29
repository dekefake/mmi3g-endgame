/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CASWDLFileCopyThread.h"

void removeNames(CSwdlSortedStrings *names, int first, int last) __asm__("FUN_08637818");

void CASWDLFileCopyThread::fileCopied()
{
    if (!*m_failed)
        removeNames(&m_todoFiles, 0, 0);
    if (*m_stopped)
        m_copy->saveCheckpoint(0);
    if (m_resumed)
        m_copy->m_offset = 0;
}
