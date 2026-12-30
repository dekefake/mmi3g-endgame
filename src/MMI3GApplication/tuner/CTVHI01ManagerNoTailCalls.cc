/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x099512d4 */
#include "CHBTrace.h"

class CTVHI01Manager;

class CTVHI01Manager {
public:
    static int scrambling(const unsigned char &value) __asm__("FUN_08fac9ac");
};

extern CHBTraceInfo traceCTVHI01Manager __asm__("d_09d78128");

int CTVHI01Manager::scrambling(const unsigned char &value)
{
    int scrambling = 255;
    switch (value) {
    case 0:
        scrambling = 0;
        break;
    case 1:
        scrambling = 1;
        break;
    default:
        CHBTrace trace(&traceCTVHI01Manager);
        trace.info("NTVHI01Conversion: convertMOTMStatusToSGTMStatus: Conversion not available for TVKeyPanelStatus=%d ", value);
        break;
    }
    return scrambling;
}
