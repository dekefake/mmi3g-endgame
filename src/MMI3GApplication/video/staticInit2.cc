/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBTrace.h"

void traceInfoInit(const CHBTraceInfo *info, const char *name) __asm__("FUN_080795a8");
void traceInfoFini(const CHBTraceInfo *info) __asm__("FUN_08079644");

extern const CHBTraceInfo traceVideoWorker0 __asm__("d_09cdbf84");
extern const char nameVideoWorker0[] __asm__("s_0951444c");
extern const CHBTraceInfo traceVideoWorker1 __asm__("d_09cdbf78");
extern const char nameVideoWorker1[] __asm__("s_0951449c");
extern const CHBTraceInfo traceVideoWorker2 __asm__("d_09cdbf6c");
extern const char nameVideoWorker2[] __asm__("s_095144e8");

void staticInitVideoWorker(int initialize, int priority) __asm__("FUN_08430a4c");

void staticInitVideoWorker(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&traceVideoWorker0, nameVideoWorker0);
    if (int c = g)
        traceInfoInit(&traceVideoWorker1, nameVideoWorker1);
    if (int c = g)
        traceInfoInit(&traceVideoWorker2, nameVideoWorker2);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&traceVideoWorker2);
    if (int c = g)
        traceInfoFini(&traceVideoWorker1);
    if (int c = g)
        traceInfoFini(&traceVideoWorker0);
}
