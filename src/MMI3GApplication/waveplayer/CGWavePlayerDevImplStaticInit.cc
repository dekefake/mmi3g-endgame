/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_interfaceVersion=0x0854b14c _GLOBAL__I_interfaceVersion=0x0854b130 _Z41__static_initialization_and_destruction_0ii=0x0854b054 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN17CInterfaceVersionC1ERKS_=0x08084d7e _ZN17CInterfaceVersionD1Ev=0x08084da2 constructorTrace=0x09cdfe90 dumpConfigTrace=0x09cdfe78 initTrace=0x09cdfe84 interfaceVersion=0x09cdfe9c */
#include "CInterfaceVersion.h"
#include "CHBTraceInfo.h"

extern const CInterfaceVersion nullVersion __asm__("d_09a6b5e8");
extern const char constructorTraceName[] __asm__("s_09556e88");
extern const char initTraceName[] __asm__("s_09556ee0");
extern const char dumpConfigTraceName[] __asm__("s_09556f28");

CInterfaceVersion interfaceVersion(nullVersion);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo initTrace(initTraceName);
CHBTraceInfo dumpConfigTrace(dumpConfigTraceName);
