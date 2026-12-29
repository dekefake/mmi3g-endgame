/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CASWDownloadCtrlDataContainer.h"

void beginTrace(int *trace, const void *info) __asm__("FUN_086eb0e4");
void endTrace(int *trace) __asm__("FUN_086eb108");
void setEntry(void *table, const unsigned &id, const unsigned &value) __asm__("FUN_08663be4");

struct SFileModes {
    int m_0[8];
    int m_modes[7];
    const void *m_traceInfo;
};

void CSwdlFileModes::setMode(int mode, unsigned id)
{
    int trace[2];
    SFileModes *files = (SFileModes *)this;
    beginTrace(trace, files->m_traceInfo);
    setEntry(files->m_modes, (const unsigned &)mode, id);
    endTrace(trace);
}
