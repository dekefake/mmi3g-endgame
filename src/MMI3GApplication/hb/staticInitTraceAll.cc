/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb  */
#include "CHBTrace.h"

void traceInfoInit(const CHBTraceInfo *info, const char *name) __asm__("FUN_080795a8");
void traceInfoFini(const CHBTraceInfo *info) __asm__("FUN_08079644");

extern const CHBTraceInfo trace08136a48 __asm__("d_09a6dad4");
extern const char name08136a48[] __asm__("s_093f3768");
void staticInit08136a48(int initialize, int priority) __asm__("FUN_08136a44");

void staticInit08136a48(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&trace08136a48, name08136a48);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&trace08136a48);
}

extern const CHBTraceInfo trace0813a99c __asm__("d_09a6daec");
extern const char name0813a99c[] __asm__("s_093f6b78");
void staticInit0813a99c(int initialize, int priority) __asm__("FUN_0813a998");

void staticInit0813a99c(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&trace0813a99c, name0813a99c);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&trace0813a99c);
}

extern const CHBTraceInfo trace08144ce0 __asm__("d_09a6db10");
extern const char name08144ce0[] __asm__("s_093f8d88");
void staticInit08144ce0(int initialize, int priority) __asm__("FUN_08144cdc");

void staticInit08144ce0(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&trace08144ce0, name08144ce0);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&trace08144ce0);
}

extern const CHBTraceInfo trace086ab538 __asm__("d_09ce4c54");
extern const char name086ab538[] __asm__("s_095c2704");
void staticInit086ab538(int initialize, int priority) __asm__("FUN_086ab534");

void staticInit086ab538(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&trace086ab538, name086ab538);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&trace086ab538);
}

extern const CHBTraceInfo trace08d60bbc __asm__("d_09d0f4a4");
extern const char name08d60bbc[] __asm__("s_0983c0dc");
void staticInit08d60bbc(int initialize, int priority) __asm__("FUN_08d60bb8");

void staticInit08d60bbc(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&trace08d60bbc, name08d60bbc);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&trace08d60bbc);
}

extern const CHBTraceInfo trace08d90b88 __asm__("d_09d0f7b8");
extern const char name08d90b88[] __asm__("s_09848cd8");
void staticInit08d90b88(int initialize, int priority) __asm__("FUN_08d90b84");

void staticInit08d90b88(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&trace08d90b88, name08d90b88);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&trace08d90b88);
}

extern const CHBTraceInfo trace08d973c4 __asm__("d_09d0f818");
extern const char name08d973c4[] __asm__("s_0984a6dc");
void staticInit08d973c4(int initialize, int priority) __asm__("FUN_08d973c0");

void staticInit08d973c4(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&trace08d973c4, name08d973c4);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&trace08d973c4);
}

extern const CHBTraceInfo trace08da9abc __asm__("d_09d0f958");
extern const char name08da9abc[] __asm__("s_0984df04");
void staticInit08da9abc(int initialize, int priority) __asm__("FUN_08da9ab8");

void staticInit08da9abc(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&trace08da9abc, name08da9abc);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&trace08da9abc);
}
