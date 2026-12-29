/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBTrace.h"

void traceInfoInit(const CHBTraceInfo *info, const char *name) __asm__("FUN_080795a8");
void traceInfoFini(const CHBTraceInfo *info) __asm__("FUN_08079644");

extern const CHBTraceInfo trace087d20dc_0 __asm__("d_09cfa4ec");
extern const char name087d20dc_0[] __asm__("s_09627d80");
extern const CHBTraceInfo trace087d20dc_1 __asm__("d_09cfa4e0");
extern const char name087d20dc_1[] __asm__("s_09627db8");
extern const CHBTraceInfo trace087d20dc_2 __asm__("d_09cfa4d4");
extern const char name087d20dc_2[] __asm__("s_09627df4");
void staticInit087d20dc(int initialize, int priority) __asm__("FUN_087d20dc");

void staticInit087d20dc(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&trace087d20dc_0, name087d20dc_0);
    if (int c = g)
        traceInfoInit(&trace087d20dc_1, name087d20dc_1);
    if (int c = g)
        traceInfoInit(&trace087d20dc_2, name087d20dc_2);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&trace087d20dc_2);
    if (int c = g)
        traceInfoFini(&trace087d20dc_1);
    if (int c = g)
        traceInfoFini(&trace087d20dc_0);
}
