/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CNavSubSysImpl.h"

extern const CHBTraceInfo traceInfo __asm__("d_09cd8b14");

void CNavSubSysImpl::traceText(int level, const char *text)
{
    CHBTrace trace(&traceInfo);
    if (text) {
        trace.info(text);
        m_logger.info(level, text);
    }
}
