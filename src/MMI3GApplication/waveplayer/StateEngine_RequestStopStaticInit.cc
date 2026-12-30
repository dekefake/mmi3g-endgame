/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_interfaceVersion=0x0854fff0 _GLOBAL__I_interfaceVersion=0x0854ffd4 _Z41__static_initialization_and_destruction_0ii=0x0854ff40 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN17CInterfaceVersionC1ERKS_=0x08084d7e _ZN17CInterfaceVersionD1Ev=0x08084da2 interfaceVersion=0x09cdff74 requestStopTrace=0x09cdff68 */
#include "CInterfaceVersion.h"
#include "CHBTraceInfo.h"

extern const CInterfaceVersion nullVersion __asm__("d_09a6b5e8");
extern const char requestStopTraceName[] __asm__("s_0955982c");

CInterfaceVersion interfaceVersion(nullVersion);
CHBTraceInfo requestStopTrace(requestStopTraceName);
