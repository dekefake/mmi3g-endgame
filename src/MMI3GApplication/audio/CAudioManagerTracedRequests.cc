/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x094e1638 .LC1=0x094e1670 */
#include "CHBTrace.h"

extern const CHBTraceInfo traceAudioManager __asm__("d_09cd9550");

class CAudioManager {
public:
    void setSurroundMode() __asm__("FUN_08380974");
    void getSurroundMode() __asm__("FUN_083809b0");
};

void CAudioManager::setSurroundMode()
{
    CHBTrace trace(&traceAudioManager);
    trace.error("CAudioManager::setSurroundMode NOT SUPPORTED IN MMI3G");
}

void CAudioManager::getSurroundMode()
{
    CHBTrace trace(&traceAudioManager);
    trace.error("CAudioManager::getSurroundMode NOT SUPPORTED IN MMI3G");
}
