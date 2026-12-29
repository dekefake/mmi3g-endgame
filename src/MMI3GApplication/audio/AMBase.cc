/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x094e6d08 .LC1=0x094e6d2c .LC2=0x094e6f10 */
#include "CHBTrace.h"

class AMBase;

class AMBase {
public:
    bool vf10(int value) __asm__("FUN_0838cee4");
    bool vf14(int value) __asm__("FUN_0838cf34");
    void vf6c(int value) __asm__("FUN_0838d660");
};

const char *sourceName(int) __asm__("FUN_083816d8");
const char *sinkName(int) __asm__("FUN_08381cb0");
extern CHBTraceInfo traceAudioManagerStub __asm__("d_09cd9680");

bool AMBase::vf10(int value)
{
    CHBTrace trace(&traceAudioManagerStub);
    trace.error("AudioManager: getSourceMapping(%s)", sourceName(value));
    return false;
}

bool AMBase::vf14(int value)
{
    CHBTrace trace(&traceAudioManagerStub);
    trace.error("AudioManager: getSinkMapping(%s)", sinkName(value));
    return false;
}

void AMBase::vf6c(int value)
{
    CHBTrace trace(&traceAudioManagerStub);
    trace.error("AudioManager: getForegroundSource(cluster %d)", value);
}
