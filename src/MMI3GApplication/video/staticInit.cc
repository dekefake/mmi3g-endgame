/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBTrace.h"

void traceInfoInit(const CHBTraceInfo *info, const char *name) __asm__("FUN_080795a8");
void traceInfoFini(const CHBTraceInfo *info) __asm__("FUN_08079644");

extern const CHBTraceInfo traceVideoManagementDevCtrlPersistency __asm__("d_09cdbf08");

extern const char nameVideoManagementDevCtrlPersistency[] __asm__("s_09513504");

void staticInitVideoManagementDevCtrlPersistency(int initialize, int priority) __asm__("FUN_0842ebb4");

void staticInitVideoManagementDevCtrlPersistency(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&traceVideoManagementDevCtrlPersistency, nameVideoManagementDevCtrlPersistency);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&traceVideoManagementDevCtrlPersistency);
}
