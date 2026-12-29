/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo traceAudioEnum __asm__("d_09d78128");
extern const char sInvalidEnum1[] __asm__("s_09951024");
extern const char sInvalidEnum2[] __asm__("s_09951578");

int mapAudioMode1(unsigned *value) __asm__("FUN_08fac5f8");
int mapAudioMode1(unsigned *value)
{
    int result = 0;
    switch (*value) {
    case 0:
        result = 0;
        break;
    case 1:
        result = 1;
        break;
    case 2:
        result = 2;
        break;
    case 3:
        result = 3;
        break;
    default: {
        CHBTrace trace(&traceAudioEnum);
        trace.info(sInvalidEnum1, *value);
    }
    }
    return result;
}

int mapAudioMode2(unsigned *value) __asm__("FUN_08facc58");
int mapAudioMode2(unsigned *value)
{
    int result = 0;
    switch (*value) {
    case 0:
        result = 0;
        break;
    case 1:
        result = 1;
        break;
    case 2:
        result = 2;
        break;
    case 3:
        result = 3;
        break;
    default: {
        CHBTrace trace(&traceAudioEnum);
        trace.info(sInvalidEnum2, *value);
    }
    }
    return result;
}
