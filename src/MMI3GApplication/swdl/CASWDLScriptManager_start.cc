/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CASWDLScriptManager.h"

extern const CHBTraceInfo traceScript __asm__("d_09ce34f8");
extern const char sNoScripts[] __asm__("s_095af16c");

int CASWDLScriptManager::start(int pre)
{
    CHBTrace trace(&traceScript);
    m_pre = pre;
    if (!scripts().count()) {
        trace.info(sNoScripts, pre);
        return 0;
    }
    m_index = 0;
    return startNext();
}
