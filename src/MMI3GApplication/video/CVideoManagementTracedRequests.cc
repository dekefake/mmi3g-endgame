/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09513798 */
#include "CHBTrace.h"

extern const CHBTraceInfo traceVideoManagementDevCtrl __asm__("d_09cdbf14");

class CVideoManagementDevCtrl {
public:
    void processEmptyProfileData() __asm__("FUN_0842efd8");
};

void CVideoManagementDevCtrl::processEmptyProfileData()
{
    CHBTrace trace(&traceVideoManagementDevCtrl);
    trace.info("CVideoManagementDevCtrl::processEmptyProfileData(): empty profile data received -> do nothing ");
}
