/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestTextureTrace=0x0927a31c _GLOBAL__I_requestTextureTrace=0x0927a300 _Z41__static_initialization_and_destruction_0ii=0x0927a29c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestTextureTrace=0x09d857b4 */
#include "CHBTraceInfo.h"

extern const char requestTextureTraceName[] __asm__("s_099fcdac");

CHBTraceInfo requestTextureTrace(requestTextureTraceName);
