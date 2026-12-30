/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x093a5588 _GLOBAL__I_constructorTrace=0x093a556c _Z41__static_initialization_and_destruction_0ii=0x093a5498 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09da5274 fromInterfaceTrace=0x09da525c fromLogDevTrace=0x09da5268 requestsFromInterfaceTrace=0x09da5250 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_09a247fc");
extern const char fromLogDevTraceName[] __asm__("s_09a24830");
extern const char fromInterfaceTraceName[] __asm__("s_09a24864");
extern const char requestsFromInterfaceTraceName[] __asm__("s_09a2489c");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo fromLogDevTrace(fromLogDevTraceName);
CHBTraceInfo fromInterfaceTrace(fromInterfaceTraceName);
CHBTraceInfo requestsFromInterfaceTrace(requestsFromInterfaceTraceName);
