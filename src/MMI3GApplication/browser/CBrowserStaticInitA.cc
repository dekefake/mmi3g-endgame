/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBTrace.h"

void traceInfoInit(const CHBTraceInfo *info, const char *name) __asm__("FUN_080795a8");
void traceInfoFini(const CHBTraceInfo *info) __asm__("FUN_08079644");

extern const CHBTraceInfo trace083a29b0_0 __asm__("d_09cd97e4");
extern const char name083a29b0_0[] __asm__("s_094ea28c");
extern const CHBTraceInfo trace083a29b0_1 __asm__("d_09cd97d8");
extern const char name083a29b0_1[] __asm__("s_094ea2d8");
void staticInit083a29b0(int initialize, int priority) __asm__("FUN_083a29b0");

void staticInit083a29b0(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&trace083a29b0_0, name083a29b0_0);
    if (int c = g)
        traceInfoInit(&trace083a29b0_1, name083a29b0_1);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&trace083a29b0_1);
    if (int c = g)
        traceInfoFini(&trace083a29b0_0);
}

extern const CHBTraceInfo trace083a369c_0 __asm__("d_09cd9814");
extern const char name083a369c_0[] __asm__("s_094eaa10");
extern const CHBTraceInfo trace083a369c_1 __asm__("d_09cd9808");
extern const char name083a369c_1[] __asm__("s_094eaa48");
void staticInit083a369c(int initialize, int priority) __asm__("FUN_083a369c");

void staticInit083a369c(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&trace083a369c_0, name083a369c_0);
    if (int c = g)
        traceInfoInit(&trace083a369c_1, name083a369c_1);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&trace083a369c_1);
    if (int c = g)
        traceInfoFini(&trace083a369c_0);
}

extern const CHBTraceInfo trace083aba14_0 __asm__("d_09cd993c");
extern const char name083aba14_0[] __asm__("s_094ec42c");
extern const CHBTraceInfo trace083aba14_1 __asm__("d_09cd9930");
extern const char name083aba14_1[] __asm__("s_094ec45c");
extern const CHBTraceInfo trace083aba14_2 __asm__("d_09cd9924");
extern const char name083aba14_2[] __asm__("s_094ec490");
void staticInit083aba14(int initialize, int priority) __asm__("FUN_083aba14");

void staticInit083aba14(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&trace083aba14_0, name083aba14_0);
    if (int c = g)
        traceInfoInit(&trace083aba14_1, name083aba14_1);
    if (int c = g)
        traceInfoInit(&trace083aba14_2, name083aba14_2);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&trace083aba14_2);
    if (int c = g)
        traceInfoFini(&trace083aba14_1);
    if (int c = g)
        traceInfoFini(&trace083aba14_0);
}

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
