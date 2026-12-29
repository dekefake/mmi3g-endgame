/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_interfaceVersion=0x0903bce0 _GLOBAL__I_interfaceVersion=0x0903bcc4 _Z41__static_initialization_and_destruction_0ii=0x0903bc04 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN17CInterfaceVersionC1ERKS_=0x08084d7e _ZN17CInterfaceVersionD1Ev=0x08084da2 constructorTrace=0x09d7d958 interfaceVersion=0x09d7d964 typeOfCHBAllocateLogDevCtrl=0x09d7d954 */
#include "CInterfaceVersion.h"
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const CInterfaceVersion nullVersion __asm__("d_09a6b5e8");
extern const char constructorTraceName[] __asm__("s_09980790");
extern const char nameOfCHBAllocateLogDevCtrl[] __asm__("s_099807e4");

CInterfaceVersion interfaceVersion(nullVersion);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBEventType typeOfCHBAllocateLogDevCtrl(nameOfCHBAllocateLogDevCtrl);
