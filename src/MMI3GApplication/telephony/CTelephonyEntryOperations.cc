/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x096fbf28 */
#include "CHBTrace.h"

class CPhonePart13;

class CPhonePart13 {
public:
    void sendState(int state) __asm__("FUN_0898788c");
    void send(int, int, int, int) __asm__("FUN_08588fe0");
};

extern CHBTraceInfo traceCPhonePart13 __asm__("d_09d069e4");

void CPhonePart13::sendState(int state)
{
    CHBTrace trace(&traceCPhonePart13);
    trace.info("Telephony Debug: setPowerDownDelay '%d'", state);
    send(0, 132171, 0, state);
}
