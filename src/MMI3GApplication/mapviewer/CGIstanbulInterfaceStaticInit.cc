/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_drawLineTrace=0x093c54dc _GLOBAL__I_drawLineTrace=0x093c54c0 _Z41__static_initialization_and_destruction_0ii=0x093c5434 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 drawLineTrace=0x09da9cf4 drawRectangleTrace=0x09da9ce8 */
#include "CHBTraceInfo.h"

extern const char drawLineTraceName[] __asm__("s_09a27558");
extern const char drawRectangleTraceName[] __asm__("s_09a27590");

CHBTraceInfo drawLineTrace(drawLineTraceName);
CHBTraceInfo drawRectangleTrace(drawRectangleTraceName);
