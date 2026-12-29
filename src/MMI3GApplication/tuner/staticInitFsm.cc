/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBTrace.h"

void traceInfoInit(const CHBTraceInfo *info, const char *name) __asm__("FUN_080795a8");
void traceInfoFini(const CHBTraceInfo *info) __asm__("FUN_08079644");
void globalInit(const CHBTraceInfo *info, const char *arg) __asm__("FUN_08078040");
void globalFini(const CHBTraceInfo *info) __asm__("FUN_08077774");
extern const CHBTraceInfo trace083599040 __asm__("d_09cd8f2c");
extern const char name083599040[] __asm__("d_09492a78");
extern const CHBTraceInfo trace083599041 __asm__("d_09cd8f20");
extern const char name083599041[] __asm__("s_09492a7c");
extern const CHBTraceInfo trace083599042 __asm__("d_09cd8f14");
extern const char name083599042[] __asm__("s_09492ac8");
extern const CHBTraceInfo trace083599043 __asm__("d_09cd8f08");
extern const char name083599043[] __asm__("s_09492b0c");

void staticInit08359904(int initialize, int priority) __asm__("FUN_08359904");

void staticInit08359904(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        globalInit(&trace083599040, name083599040);
    if (int c = g)
        traceInfoInit(&trace083599041, name083599041);
    if (int c = g)
        traceInfoInit(&trace083599042, name083599042);
    if (int c = g)
        traceInfoInit(&trace083599043, name083599043);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&trace083599043);
    if (int c = g)
        traceInfoFini(&trace083599042);
    if (int c = g)
        traceInfoFini(&trace083599041);
    if (int c = g)
        globalFini(&trace083599040);
}
