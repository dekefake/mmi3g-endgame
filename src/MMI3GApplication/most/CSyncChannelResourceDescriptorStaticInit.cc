/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_interfaceVersion=0x09036e4c _GLOBAL__I_interfaceVersion=0x09036e30 _Z41__static_initialization_and_destruction_0ii=0x09036d9c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN17CInterfaceVersionC1ERKS_=0x08084d7e _ZN17CInterfaceVersionD1Ev=0x08084da2 interfaceVersion=0x09d7d8f4 printDescriptionTrace=0x09d7d8e8 */
#include "CInterfaceVersion.h"
#include "CHBTraceInfo.h"

extern const CInterfaceVersion nullVersion __asm__("d_09a6b5e8");
extern const char printDescriptionTraceName[] __asm__("s_0997edf8");

CInterfaceVersion interfaceVersion(nullVersion);
CHBTraceInfo printDescriptionTrace(printDescriptionTraceName);
