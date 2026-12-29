/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBTrace.h"

void traceInfoInit(const CHBTraceInfo *info, const char *name) __asm__("FUN_080795a8");
void traceInfoFini(const CHBTraceInfo *info) __asm__("FUN_08079644");

extern const CHBTraceInfo trace085df814_0 __asm__("d_09ce1d4c");
extern const char name085df814_0[] __asm__("s_09592ec4");
extern const CHBTraceInfo trace085df814_1 __asm__("d_09ce1d40");
extern const char name085df814_1[] __asm__("s_09592f14");
void staticInit085df814(int initialize, int priority) __asm__("FUN_085df814");

void staticInit085df814(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&trace085df814_0, name085df814_0);
    if (int c = g)
        traceInfoInit(&trace085df814_1, name085df814_1);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&trace085df814_1);
    if (int c = g)
        traceInfoFini(&trace085df814_0);
}
