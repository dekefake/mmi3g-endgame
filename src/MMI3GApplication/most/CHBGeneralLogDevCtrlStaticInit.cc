/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_interfaceVersion=0x0903d8cc _GLOBAL__I_interfaceVersion=0x0903d8b0 _Z41__static_initialization_and_destruction_0ii=0x0903d7f0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN17CInterfaceVersionC1ERKS_=0x08084d7e _ZN17CInterfaceVersionD1Ev=0x08084da2 constructorTrace=0x09d7d970 interfaceVersion=0x09d7d97c typeOfCHBGeneralLogDevCtrl=0x09d7d96c */
#include "CInterfaceVersion.h"
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const CInterfaceVersion nullVersion __asm__("d_09a6b5e8");
extern const char constructorTraceName[] __asm__("s_09981234");
extern const char nameOfCHBGeneralLogDevCtrl[] __asm__("s_09981288");

CInterfaceVersion interfaceVersion(nullVersion);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBEventType typeOfCHBGeneralLogDevCtrl(nameOfCHBGeneralLogDevCtrl);
