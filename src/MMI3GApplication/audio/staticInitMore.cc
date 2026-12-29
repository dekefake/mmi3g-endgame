/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBTrace.h"

void traceInfoInit(const CHBTraceInfo *info, const char *name) __asm__("FUN_080795a8");
void traceInfoFini(const CHBTraceInfo *info) __asm__("FUN_08079644");

extern const CHBTraceInfo traceI083884b80 __asm__("d_09cd95f0");
extern const char nameI083884b80[] __asm__("s_094e48d4");

extern const CHBTraceInfo traceI08fabd380 __asm__("d_09d78110");
extern const char nameI08fabd380[] __asm__("s_09950c5c");

void staticInitI083884b8(int initialize, int priority) __asm__("FUN_083884b4");

void staticInitI083884b8(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&traceI083884b80, nameI083884b80);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&traceI083884b80);
}

void staticInitI08fabd38(int initialize, int priority) __asm__("FUN_08fabd34");

void staticInitI08fabd38(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&traceI08fabd380, nameI08fabd380);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&traceI08fabd380);
}
