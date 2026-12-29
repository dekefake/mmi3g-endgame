/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBTrace.h"

void traceInfoInit(const CHBTraceInfo *info, const char *name) __asm__("FUN_080795a8");
void traceInfoFini(const CHBTraceInfo *info) __asm__("FUN_08079644");
void traceInfoInitB(const CHBTraceInfo *info, const char *name) __asm__("FUN_08084e20");
void traceInfoFiniB(const CHBTraceInfo *info) __asm__("FUN_08084e30");

extern const CHBTraceInfo t087b2940_9cf9c30 __asm__("d_09cf9c30");
extern const char n087b2940_960c3bc[] __asm__("s_0960c3bc");
extern const CHBTraceInfo t087b2940_9cf9c24 __asm__("d_09cf9c24");
extern const char n087b2940_960c3fc[] __asm__("s_0960c3fc");
extern const CHBTraceInfo t087b2940_9cf9c20 __asm__("d_09cf9c20");
extern const char n087b2940_960c438[] __asm__("s_0960c438");
void f087b2940(int initialize, int priority) __asm__("FUN_087b2940");

void f087b2940(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&t087b2940_9cf9c30, n087b2940_960c3bc);
    if (int c = g)
        traceInfoInit(&t087b2940_9cf9c24, n087b2940_960c3fc);
    if (int c = g)
        traceInfoInitB(&t087b2940_9cf9c20, n087b2940_960c438);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFiniB(&t087b2940_9cf9c20);
    if (int c = g)
        traceInfoFini(&t087b2940_9cf9c24);
    if (int c = g)
        traceInfoFini(&t087b2940_9cf9c30);
}
