/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _Z10hbListCopyI13CGMapManeuverEvPT_PKS1_i=0x080c16b0 _ZN7CHBListI13CGMapManeuverE6resizeEiRKS0_=0x0812580c _ZN7CHBListI13CGMapManeuverE5clearEv=0x0812588c _ZN7CHBListI13CGMapManeuverE7reserveEi=0x08125760 _ZdaPv=0x0807e79c _Znaj=0x0807e760 */
#include "CGMapManeuver.h"

template void CHBList<CGMapManeuver>::reserve(int n);
template void CHBList<CGMapManeuver>::clear();
