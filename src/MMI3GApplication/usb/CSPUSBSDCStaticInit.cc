/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBTrace.h"

void traceInfoInit(const CHBTraceInfo *info, const char *name) __asm__("FUN_080795a8");
void traceInfoFini(const CHBTraceInfo *info) __asm__("FUN_08079644");

extern const CHBTraceInfo trace089c3268 __asm__("d_09d08c18");
extern const char name089c3268[] __asm__("s_0971ca7c");
void staticInit089c3268(int initialize, int priority) __asm__("FUN_089c3264");

void staticInit089c3268(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&trace089c3268, name089c3268);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&trace089c3268);
}

extern const CHBTraceInfo trace089c3910 __asm__("d_09d08c28");
extern const char name089c3910[] __asm__("s_0971cbc4");
void staticInit089c3910(int initialize, int priority) __asm__("FUN_089c390c");

void staticInit089c3910(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&trace089c3910, name089c3910);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&trace089c3910);
}

extern const CHBTraceInfo trace089c42dc __asm__("d_09d08c34");
extern const char name089c42dc[] __asm__("s_0971ccf0");
void staticInit089c42dc(int initialize, int priority) __asm__("FUN_089c42d8");

void staticInit089c42dc(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&trace089c42dc, name089c42dc);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&trace089c42dc);
}
