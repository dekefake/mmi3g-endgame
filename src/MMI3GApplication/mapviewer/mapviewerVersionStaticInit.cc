/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_interfaceVersion=0x080d2048 _GLOBAL__I_interfaceVersion=0x080d202c _Z41__static_initialization_and_destruction_0ii=0x080d1f8c _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN17CInterfaceVersionC1Ett=0x08084d62 _ZN17CInterfaceVersionD1Ev=0x08084da2 interfaceVersion=0x09a6c738 */
#include "CInterfaceVersion.h"
#include "CGSharedStatics.h"

template const CGNullPoint<int> CGNullPoint<int>::null;
CInterfaceVersion interfaceVersion(1, 0);
