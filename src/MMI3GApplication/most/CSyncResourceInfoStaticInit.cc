/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_interfaceVersion=0x090434ac _GLOBAL__I_interfaceVersion=0x09043490 _Z41__static_initialization_and_destruction_0ii=0x0904342c _ZN17CInterfaceVersionC1ERKS_=0x08084d7e _ZN17CInterfaceVersionD1Ev=0x08084da2 interfaceVersion=0x09d7da3e */
#include "CInterfaceVersion.h"

extern const CInterfaceVersion nullVersion __asm__("d_09a6b5e8");

CInterfaceVersion interfaceVersion(nullVersion);
