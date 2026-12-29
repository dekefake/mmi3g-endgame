/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBTrace.h"

void traceInfoInit(const CHBTraceInfo *info, const char *name) __asm__("FUN_080795a8");
void traceInfoFini(const CHBTraceInfo *info) __asm__("FUN_08079644");

extern const CHBTraceInfo traceAudioMngPersistence __asm__("d_09cd918c");
extern const char nameAudioMngPersistence[] __asm__("s_09496fd4");
extern const CHBTraceInfo traceAmpLCFromAmp __asm__("d_09cd91a4");
extern const char nameAmpLCFromAmp[] __asm__("s_09498318");

void staticInitAudioMngPersistence(int initialize, int priority) __asm__("FUN_0836a5a0");

void staticInitAudioMngPersistence(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&traceAudioMngPersistence, nameAudioMngPersistence);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&traceAudioMngPersistence);
}

void staticInitAmpLCFromAmp(int initialize, int priority) __asm__("FUN_0836f3ec");

void staticInitAmpLCFromAmp(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&traceAmpLCFromAmp, nameAmpLCFromAmp);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&traceAmpLCFromAmp);
}
