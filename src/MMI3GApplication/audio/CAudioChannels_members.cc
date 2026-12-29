/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x094e3760 .LC1=0x094e37bc .LC2=0x094e381c */
#include "CHBTrace.h"

class CAudioChannels;

class CAudioChannels {
public:
    void vf10(int value) __asm__("FUN_083861d8");
    int request(int kind, int sink) __asm__("FUN_08385290");
    void vf1c(int value) __asm__("FUN_0838624c");
    void vf18(int value) __asm__("FUN_083862d4");
};

void acRelease(CAudioChannels *, int) __asm__("FUN_08385364");

extern CHBTraceInfo traceRPM __asm__("d_09cd959c");

void CAudioChannels::vf10(int value)
{
    if (!request(23, value)) {
        CHBTrace trace(&traceRPM);
        trace.error("ResourceJobStateStatus RejectEvent was not consumed by CAudioChannelContext for channel=%d", value);
        acRelease(this, value);
        request(24, value);
    }
}

void CAudioChannels::vf1c(int value)
{
    if (!request(3, value)) {
        CHBTrace trace(&traceRPM);
        trace.error("ResourceJobStateStatus NO VALID TRANSITION (channel=%d) Revoking source and resetting channel", value);
        acRelease(this, value);
        request(24, value);
    }
}

void CAudioChannels::vf18(int value)
{
    if (!request(3, value)) {
        CHBTrace trace(&traceRPM);
        trace.error("ResourceJobStateStatus NO VALID TRANSITION, revoking source and resetting channel=%d", value);
        acRelease(this, value);
        request(24, value);
    }
}
