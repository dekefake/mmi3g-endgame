/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x095ac0f8 */
#include "CHBTrace.h"

extern const CHBTraceInfo traceSPHSwdlSelectionStub __asm__("d_09ce33d8");

class CSPHSwdlSelectionStub {
public:
    void requestGetMedia() __asm__("FUN_08630354");
};

void CSPHSwdlSelectionStub::requestGetMedia()
{
    CHBTrace trace(&traceSPHSwdlSelectionStub);
    trace.info("---> requestGetMedia");
}
