/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_findPositionTrace=0x0929a324 _GLOBAL__I_findPositionTrace=0x0929a308 _Z41__static_initialization_and_destruction_0ii=0x0929a234 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addObjectInfoTrace=0x09d85d48 findPositionTrace=0x09d85d60 isPositionInsideTrace=0x09d85d54 updatePositionTrace=0x09d85d3c */
#include "CHBTraceInfo.h"

extern const char findPositionTraceName[] __asm__("s_09a0070c");
extern const char isPositionInsideTraceName[] __asm__("s_09a00748");
extern const char addObjectInfoTraceName[] __asm__("s_09a00788");
extern const char updatePositionTraceName[] __asm__("s_09a007c4");

CHBTraceInfo findPositionTrace(findPositionTraceName);
CHBTraceInfo isPositionInsideTrace(isPositionInsideTraceName);
CHBTraceInfo addObjectInfoTrace(addObjectInfoTraceName);
CHBTraceInfo updatePositionTrace(updatePositionTraceName);
