/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb  */
#include "CHBTrace.h"

void traceInfoInit(const CHBTraceInfo *info, const char *name) __asm__("FUN_080795a8");
void traceInfoFini(const CHBTraceInfo *info) __asm__("FUN_08079644");

extern const CHBTraceInfo traceA0881e564 __asm__("d_09cfc728");
extern const char nameA0881e564[] __asm__("s_09657054");
extern const CHBTraceInfo traceB0881e564 __asm__("d_09cfc71c");
extern const char nameB0881e564[] __asm__("s_09657090");
void staticInit0881e564(int initialize, int priority) __asm__("FUN_0881e564");

void staticInit0881e564(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&traceA0881e564, nameA0881e564);
    if (int c = g)
        traceInfoInit(&traceB0881e564, nameB0881e564);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&traceB0881e564);
    if (int c = g)
        traceInfoFini(&traceA0881e564);
}

extern const CHBTraceInfo traceA089738d0 __asm__("d_09d05f94");
extern const char nameA089738d0[] __asm__("s_096f1bbc");
extern const CHBTraceInfo traceB089738d0 __asm__("d_09d05f88");
extern const char nameB089738d0[] __asm__("s_096f1bf4");
void staticInit089738d0(int initialize, int priority) __asm__("FUN_089738d0");

void staticInit089738d0(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&traceA089738d0, nameA089738d0);
    if (int c = g)
        traceInfoInit(&traceB089738d0, nameB089738d0);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&traceB089738d0);
    if (int c = g)
        traceInfoFini(&traceA089738d0);
}

extern const CHBTraceInfo traceA089761d0 __asm__("d_09d05fb0");
extern const char nameA089761d0[] __asm__("s_096f22d8");
extern const CHBTraceInfo traceB089761d0 __asm__("d_09d05fa4");
extern const char nameB089761d0[] __asm__("s_096f231c");
void staticInit089761d0(int initialize, int priority) __asm__("FUN_089761d0");

void staticInit089761d0(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&traceA089761d0, nameA089761d0);
    if (int c = g)
        traceInfoInit(&traceB089761d0, nameB089761d0);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&traceB089761d0);
    if (int c = g)
        traceInfoFini(&traceA089761d0);
}

extern const CHBTraceInfo traceA0897a2e8 __asm__("d_09d05fcc");
extern const char nameA0897a2e8[] __asm__("s_096f2f6c");
extern const CHBTraceInfo traceB0897a2e8 __asm__("d_09d05fc0");
extern const char nameB0897a2e8[] __asm__("s_096f2fac");
void staticInit0897a2e8(int initialize, int priority) __asm__("FUN_0897a2e8");

void staticInit0897a2e8(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&traceA0897a2e8, nameA0897a2e8);
    if (int c = g)
        traceInfoInit(&traceB0897a2e8, nameB0897a2e8);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&traceB0897a2e8);
    if (int c = g)
        traceInfoFini(&traceA0897a2e8);
}
