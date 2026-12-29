/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

enum { TRACE_LEVEL_INFO = 8 };

extern const CHBTraceInfo traceTraceMode __asm__("d_09d78f5c");
extern const CHBTraceInfo traceLevel1 __asm__("d_09d78f50");
extern const CHBTraceInfo traceLevel2 __asm__("d_09d78f44");
extern const CHBTraceInfo traceLevel4 __asm__("d_09d78f2c");
extern const CHBTraceInfo traceLevel7 __asm__("d_09d78f08");
extern const CHBTraceInfo traceLevel8 __asm__("d_09d78efc");
extern const CHBTraceInfo traceLevel3 __asm__("d_09d78f38");
extern const CHBTraceInfo traceDataLevel __asm__("d_09d78f20");
extern const CHBTraceInfo traceLevel6 __asm__("d_09d78f14");
extern const CHBTraceInfo tracePerformance __asm__("d_09d78ef0");
extern const CHBTraceInfo traceMemory __asm__("d_09d78ee4");

extern unsigned char outputLevel __asm__("d_09a5cbb9");
extern unsigned char scopeMask __asm__("d_09a5cbba");
extern unsigned char dataLevel __asm__("d_09a5cbbc");
extern unsigned char eventMask __asm__("d_09a5cbbb");
extern unsigned char performanceLevel __asm__("d_09a5cbbd");
extern unsigned char isOutputLevelChanged __asm__("d_09a5cb79");
extern unsigned char isScopeMaskChanged __asm__("d_09a5cb7a");
extern unsigned char isDataLevelChanged __asm__("d_09a5cb7c");
extern unsigned char isEventMaskChanged __asm__("d_09a5cb7b");
extern unsigned char isPerformanceLevelChanged __asm__("d_09a5cb7d");

void updateTraceMode() __asm__("FUN_08fd4d7c");
void updateLevel1() __asm__("FUN_08fd4dcc");
void updateLevel2() __asm__("FUN_08fd4e1c");
void updateLevel4() __asm__("FUN_08fd4ebc");
void updateLevel7() __asm__("FUN_08fd4fb0");
void updateLevel8() __asm__("FUN_08fd5004");
void updateLevel3() __asm__("FUN_08fd4e6c");
void updateDataLevel() __asm__("FUN_08fd4f10");
void updateLevel6() __asm__("FUN_08fd4f60");
void updatePerformance() __asm__("FUN_08fd5058");
void updateMemory() __asm__("FUN_08fd50a8");

void updateTraceMode()
{
    CHBTrace trace(&traceTraceMode);
    if (trace.isEnabled(TRACE_LEVEL_INFO)) {
        outputLevel = 2;
        isOutputLevelChanged = 1;
    }
}

void updateLevel1()
{
    CHBTrace trace(&traceLevel1);
    if (trace.isEnabled(TRACE_LEVEL_INFO)) {
        outputLevel = 3;
        isOutputLevelChanged = 1;
    }
}

void updateLevel2()
{
    CHBTrace trace(&traceLevel2);
    if (trace.isEnabled(TRACE_LEVEL_INFO)) {
        outputLevel = 4;
        isOutputLevelChanged = 1;
    }
}

void updateLevel4()
{
    CHBTrace trace(&traceLevel4);
    if (trace.isEnabled(TRACE_LEVEL_INFO)) {
        scopeMask |= 2;
        isScopeMaskChanged = 1;
    }
}

void updateLevel7()
{
    CHBTrace trace(&traceLevel7);
    if (trace.isEnabled(TRACE_LEVEL_INFO)) {
        eventMask |= 2;
        isEventMaskChanged = 1;
    }
}

void updateLevel8()
{
    CHBTrace trace(&traceLevel8);
    if (trace.isEnabled(TRACE_LEVEL_INFO)) {
        eventMask |= 4;
        isEventMaskChanged = 1;
    }
}

void updateMemory()
{
    CHBTrace trace(&traceMemory);
    if (trace.isEnabled(TRACE_LEVEL_INFO)) {
        performanceLevel = 2;
        isPerformanceLevelChanged = 2;
    }
}

void updateLevel3()
{
    CHBTrace trace(&traceLevel3);
    if (trace.isEnabled(TRACE_LEVEL_INFO)) {
        scopeMask = 1;
        isScopeMaskChanged = 1;
    }
}

void updateDataLevel()
{
    CHBTrace trace(&traceDataLevel);
    if (trace.isEnabled(TRACE_LEVEL_INFO)) {
        dataLevel = 1;
        isDataLevelChanged = 1;
    }
}

void updateLevel6()
{
    CHBTrace trace(&traceLevel6);
    if (trace.isEnabled(TRACE_LEVEL_INFO)) {
        eventMask = 1;
        isEventMaskChanged = 1;
    }
}

void updatePerformance()
{
    CHBTrace trace(&tracePerformance);
    if (trace.isEnabled(TRACE_LEVEL_INFO)) {
        performanceLevel = 1;
        isPerformanceLevelChanged = 1;
    }
}
