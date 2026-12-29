/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_bindBufferTrace=0x09362708 _GLOBAL__I_bindBufferTrace=0x093626ec _Z41__static_initialization_and_destruction_0ii=0x0936263c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 bindBufferTrace=0x09d8bea8 newSceneryTileTrace=0x09d8be9c setVertexPointerTrace=0x09d8be90 */
#include "CHBTraceInfo.h"

extern const char bindBufferTraceName[] __asm__("s_09a176e0");
extern const char newSceneryTileTraceName[] __asm__("s_09a17720");
extern const char setVertexPointerTraceName[] __asm__("s_09a17764");

CHBTraceInfo bindBufferTrace(bindBufferTraceName);
CHBTraceInfo newSceneryTileTrace(newSceneryTileTraceName);
CHBTraceInfo setVertexPointerTrace(setVertexPointerTraceName);
