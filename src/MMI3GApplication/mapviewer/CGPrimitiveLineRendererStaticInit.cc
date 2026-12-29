/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_renderTrace=0x0932324c _GLOBAL__I_renderTrace=0x09323230 _Z41__static_initialization_and_destruction_0ii=0x093231cc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 renderTrace=0x09d8a600 */
#include "CHBTraceInfo.h"

extern const char renderTraceName[] __asm__("s_09a0e298");

CHBTraceInfo renderTrace(renderTraceName);
