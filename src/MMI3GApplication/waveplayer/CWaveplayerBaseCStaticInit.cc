/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_interfaceVersion=0x0904ecc4 _GLOBAL__I_interfaceVersion=0x0904eca8 _Z41__static_initialization_and_destruction_0ii=0x0904ec44 _ZN17CInterfaceVersionC1ERKS_=0x08084d7e _ZN17CInterfaceVersionD1Ev=0x08084da2 interfaceVersion=0x09d7dc46 */
#include "CInterfaceVersion.h"

extern const CInterfaceVersion nullVersion __asm__("d_09a6b5e8");

CInterfaceVersion interfaceVersion(nullVersion);
