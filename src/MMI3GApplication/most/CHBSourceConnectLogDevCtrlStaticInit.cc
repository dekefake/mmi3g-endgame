/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_interfaceVersion=0x09039bb4 _GLOBAL__I_interfaceVersion=0x09039b98 _Z41__static_initialization_and_destruction_0ii=0x09039ad8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN17CInterfaceVersionC1ERKS_=0x08084d7e _ZN17CInterfaceVersionD1Ev=0x08084da2 constructorTrace=0x09d7d940 interfaceVersion=0x09d7d94c typeOfCHBSourceConnectLogDevCtrl=0x09d7d93c */
#include "CInterfaceVersion.h"
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const CInterfaceVersion nullVersion __asm__("d_09a6b5e8");
extern const char constructorTraceName[] __asm__("s_0997fe4c");
extern const char nameOfCHBSourceConnectLogDevCtrl[] __asm__("s_0997feac");

CInterfaceVersion interfaceVersion(nullVersion);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBEventType typeOfCHBSourceConnectLogDevCtrl(nameOfCHBSourceConnectLogDevCtrl);
