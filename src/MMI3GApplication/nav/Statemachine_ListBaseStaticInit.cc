/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_listBaseTrace=0x08dad284 _GLOBAL__I_listBaseTrace=0x08dad268 _Z41__static_initialization_and_destruction_0ii=0x08dad204 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 listBaseTrace=0x09d0f994 */
#include "CHBTraceInfo.h"

extern const char listBaseTraceName[] __asm__("s_0984f16c");

CHBTraceInfo listBaseTrace(listBaseTraceName);
