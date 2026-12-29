/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo kCriticalUnlockTrace __asm__("d_09ce2c68");
extern const char kMsgCriticalUnlock[] __asm__("s_0959d8f0");
extern const CHBTraceInfo kShutdownMostTrace __asm__("d_09ce2c5c");
extern const char kMsgShutdownMost[] __asm__("s_0959d918");
extern const CHBTraceInfo kRestartMostTrace __asm__("d_09ce2c50");
extern const char kMsgRestartMost[] __asm__("s_0959d93c");

void onOffTriggerMostAction(char *self, int mode) __asm__("FUN_085fdd08");

class COnOffMostActions {
public:
    void requestCriticalUnlock() __asm__("FUN_085ff5f0");
    void requestShutdownMost() __asm__("FUN_085ff64c");
    void requestRestartMost() __asm__("FUN_085ff6b0");
};

void COnOffMostActions::requestCriticalUnlock()
{
    CHBTrace trace(&kCriticalUnlockTrace);
    trace.info(kMsgCriticalUnlock);
    onOffTriggerMostAction((char *)this, 2);
}

void COnOffMostActions::requestShutdownMost()
{
    CHBTrace trace(&kShutdownMostTrace);
    trace.info(kMsgShutdownMost);
    *(int *)((char *)this + 0x138) = 0;
    onOffTriggerMostAction((char *)this, 0);
}

void COnOffMostActions::requestRestartMost()
{
    CHBTrace trace(&kRestartMostTrace);
    trace.info(kMsgRestartMost);
    *(int *)((char *)this + 0x138) = 1;
    onOffTriggerMostAction((char *)this, 1);
}
