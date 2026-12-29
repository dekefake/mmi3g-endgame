/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: memcpy=0x08049910 _Z10hbListCopyI13CGMapManeuverEvPT_PKS1_i=0x080c16b0 _ZN7CHBListI13CGMapManeuverEC1ERKS1_=0x08125680 _Znaj=0x0807e760 */
#include "CGMapManeuver.h"

template CHBList<CGMapManeuver>::CHBList(const CHBList &other);
