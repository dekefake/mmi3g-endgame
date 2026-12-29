/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBTrace.h"

void traceInfoInit(const CHBTraceInfo *info, const char *name) __asm__("FUN_080795a8");
void traceInfoFini(const CHBTraceInfo *info) __asm__("FUN_08079644");

extern const CHBTraceInfo t08fa65d4_0 __asm__("d_09d77ffc");
extern const char n08fa65d4_0[] __asm__("s_0994d9f4");
extern const CHBTraceInfo t08fa65d4_1 __asm__("d_09d77ff0");
extern const char n08fa65d4_1[] __asm__("s_0994da2c");
void f08fa65d4(int initialize, int priority) __asm__("FUN_08fa65d4");

void f08fa65d4(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&t08fa65d4_0, n08fa65d4_0);
    if (int c = g)
        traceInfoInit(&t08fa65d4_1, n08fa65d4_1);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t08fa65d4_1);
    if (int c = g)
        traceInfoFini(&t08fa65d4_0);
}
