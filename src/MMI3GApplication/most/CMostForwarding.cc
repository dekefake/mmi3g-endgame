/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

class CtemicphonemostdeviceCtrl;

class CtemicphonemostdeviceCtrl {
public:
    bool vf14() __asm__("FUN_089df990");
};

extern CHBTraceInfo traceCtemicphonemostdeviceCtrl __asm__("d_09d08e40");

bool CtemicphonemostdeviceCtrl::vf14()
{
    CHBTrace trace(&traceCtemicphonemostdeviceCtrl);
    return true;
}
