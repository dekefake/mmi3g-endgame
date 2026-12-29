/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_interfaceVersion=0x0854b668 _GLOBAL__I_interfaceVersion=0x0854b64c _Z41__static_initialization_and_destruction_0ii=0x0854b5b8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN17CInterfaceVersionC1ERKS_=0x08084d7e _ZN17CInterfaceVersionD1Ev=0x08084da2 interfaceVersion=0x09cdfec0 typeOfCHBWavePlayerStateEvent=0x09cdfebc */
#include "CInterfaceVersion.h"
#include "CHBEventType.h"

extern const CInterfaceVersion nullVersion __asm__("d_09a6b5e8");
extern const char nameOfCHBWavePlayerStateEvent[] __asm__("s_095570d8");

CInterfaceVersion interfaceVersion(nullVersion);
CHBEventType typeOfCHBWavePlayerStateEvent(nameOfCHBWavePlayerStateEvent);
