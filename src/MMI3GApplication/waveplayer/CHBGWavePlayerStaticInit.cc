/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_interfaceVersion=0x0854eab8 _GLOBAL__I_interfaceVersion=0x0854ea9c _Z41__static_initialization_and_destruction_0ii=0x0854e8d4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN17CInterfaceVersionC1ERKS_=0x08084d7e _ZN17CInterfaceVersionD1Ev=0x08084da2 audioioTrace=0x09cdfedc constructorTrace=0x09cdff00 dataioTrace=0x09cdfee8 fileioTrace=0x09cdfef4 interfaceVersion=0x09cdff0c */
#include "CInterfaceVersion.h"
#include "CHBTraceInfo.h"

extern const CInterfaceVersion nullVersion __asm__("d_09a6b5e8");
extern const char constructorTraceName[] __asm__("s_09559020");
extern const char fileioTraceName[] __asm__("s_09559064");
extern const char dataioTraceName[] __asm__("s_095590a0");
extern const char audioioTraceName[] __asm__("s_095590dc");

CInterfaceVersion interfaceVersion(nullVersion);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo fileioTrace(fileioTraceName);
CHBTraceInfo dataioTrace(dataioTraceName);
CHBTraceInfo audioioTrace(audioioTraceName);
