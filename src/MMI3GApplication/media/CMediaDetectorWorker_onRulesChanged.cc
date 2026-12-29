/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN24CMediaDetectorMountpointC1ERK9CHBStringS2_S2_RKi=0x08467884 _ZN24CMediaDetectorMountpointD1Ev=0x08467b40 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CGMediaDetectorWorker.h"

extern const CHBTraceInfo traceCMediaDetectorWorkerOnRulesChanged __asm__("d_09cda060");

void CMediaDetectorWorker::onRulesChanged(const CHBString &device, const CHBString &rule)
{
    CHBTrace trace(&traceCMediaDetectorWorkerOnRulesChanged);
    CMediaDetectorMountpoint mediaDetectorMountpoint(rule, device, device, 3);
    mediaDetectorMountpoint.send();
}
