/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBTrace.h"

void traceInfoInit(const CHBTraceInfo *info, const char *name) __asm__("FUN_080795a8");
void traceInfoFini(const CHBTraceInfo *info) __asm__("FUN_08079644");

extern const CHBTraceInfo t087a4780_0 __asm__("d_09cf95cc");
extern const char n087a4780_0[] __asm__("s_0960348c");
extern const CHBTraceInfo t087a4780_1 __asm__("d_09cf95c0");
extern const char n087a4780_1[] __asm__("s_096034c4");
extern const CHBTraceInfo t087a4780_2 __asm__("d_09cf95b4");
extern const char n087a4780_2[] __asm__("s_09603504");
extern const CHBTraceInfo t087a4780_3 __asm__("d_09cf95a8");
extern const char n087a4780_3[] __asm__("s_0960353c");
extern const CHBTraceInfo t087a4780_4 __asm__("d_09cf959c");
extern const char n087a4780_4[] __asm__("s_09603578");
extern const CHBTraceInfo t087a4780_5 __asm__("d_09cf9590");
extern const char n087a4780_5[] __asm__("s_096035c4");
extern const CHBTraceInfo t087a4780_6 __asm__("d_09cf9584");
extern const char n087a4780_6[] __asm__("s_09603608");
extern const CHBTraceInfo t087a4780_7 __asm__("d_09cf9578");
extern const char n087a4780_7[] __asm__("s_09603654");
extern const CHBTraceInfo t087a4780_8 __asm__("d_09cf956c");
extern const char n087a4780_8[] __asm__("s_09603690");
extern const CHBTraceInfo t087a4780_9 __asm__("d_09cf9560");
extern const char n087a4780_9[] __asm__("s_096036d0");
extern const CHBTraceInfo t087a4780_10 __asm__("d_09cf9554");
extern const char n087a4780_10[] __asm__("s_09603710");
extern const CHBTraceInfo t087a4780_11 __asm__("d_09cf9548");
extern const char n087a4780_11[] __asm__("s_09603750");
extern const CHBTraceInfo t087a4780_12 __asm__("d_09cf953c");
extern const char n087a4780_12[] __asm__("s_09603790");
extern const CHBTraceInfo t087a4780_13 __asm__("d_09cf9530");
extern const char n087a4780_13[] __asm__("s_096037d4");
extern const CHBTraceInfo t087a4780_14 __asm__("d_09cf9524");
extern const char n087a4780_14[] __asm__("s_09603814");
extern const CHBTraceInfo t087a4780_15 __asm__("d_09cf9518");
extern const char n087a4780_15[] __asm__("s_09603854");
extern const CHBTraceInfo t087a4780_16 __asm__("d_09cf950c");
extern const char n087a4780_16[] __asm__("s_09603898");
extern const CHBTraceInfo t087a4780_17 __asm__("d_09cf9500");
extern const char n087a4780_17[] __asm__("s_096038d4");
void f087a4780(int initialize, int priority) __asm__("FUN_087a4780");

void f087a4780(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&t087a4780_0, n087a4780_0);
    if (int c = g)
        traceInfoInit(&t087a4780_1, n087a4780_1);
    if (int c = g)
        traceInfoInit(&t087a4780_2, n087a4780_2);
    if (int c = g)
        traceInfoInit(&t087a4780_3, n087a4780_3);
    if (int c = g)
        traceInfoInit(&t087a4780_4, n087a4780_4);
    if (int c = g)
        traceInfoInit(&t087a4780_5, n087a4780_5);
    if (int c = g)
        traceInfoInit(&t087a4780_6, n087a4780_6);
    if (int c = g)
        traceInfoInit(&t087a4780_7, n087a4780_7);
    if (int c = g)
        traceInfoInit(&t087a4780_8, n087a4780_8);
    if (int c = g)
        traceInfoInit(&t087a4780_9, n087a4780_9);
    g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&t087a4780_10, n087a4780_10);
    if (int c = g)
        traceInfoInit(&t087a4780_11, n087a4780_11);
    if (int c = g)
        traceInfoInit(&t087a4780_12, n087a4780_12);
    if (int c = g)
        traceInfoInit(&t087a4780_13, n087a4780_13);
    if (int c = g)
        traceInfoInit(&t087a4780_14, n087a4780_14);
    if (int c = g)
        traceInfoInit(&t087a4780_15, n087a4780_15);
    if (int c = g)
        traceInfoInit(&t087a4780_16, n087a4780_16);
    if (int c = g)
        traceInfoInit(&t087a4780_17, n087a4780_17);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t087a4780_17);
    if (int c = g)
        traceInfoFini(&t087a4780_16);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t087a4780_15);
    if (int c = g)
        traceInfoFini(&t087a4780_14);
    if (int c = g)
        traceInfoFini(&t087a4780_13);
    if (int c = g)
        traceInfoFini(&t087a4780_12);
    if (int c = g)
        traceInfoFini(&t087a4780_11);
    if (int c = g)
        traceInfoFini(&t087a4780_10);
    if (int c = g)
        traceInfoFini(&t087a4780_9);
    if (int c = g)
        traceInfoFini(&t087a4780_8);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t087a4780_7);
    if (int c = g)
        traceInfoFini(&t087a4780_6);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&t087a4780_5);
    if (int c = g)
        traceInfoFini(&t087a4780_4);
    if (int c = g)
        traceInfoFini(&t087a4780_3);
    if (int c = g)
        traceInfoFini(&t087a4780_2);
    if (int c = g)
        traceInfoFini(&t087a4780_1);
    if (int c = g)
        traceInfoFini(&t087a4780_0);
}
