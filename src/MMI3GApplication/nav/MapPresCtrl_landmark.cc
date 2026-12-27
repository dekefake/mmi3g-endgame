/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "MapPresCtrl.h"

extern const CHBTraceInfo traceLandmark __asm__("d_09ce0530");
extern const char s_responseShowLandmark[] __asm__("s_0955debc");

void MapPresCtrl::responseShowLandmark(long long objectId, const float aspectRatio)
{
    CHBTrace trace(&traceLandmark);
    trace.info(s_responseShowLandmark, (int)objectId, aspectRatio);
    showLandmark(aspectRatio);
}
