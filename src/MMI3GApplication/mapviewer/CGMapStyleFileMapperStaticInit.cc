/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_loadFileTrace=0x08d1fe3c _GLOBAL__I_loadFileTrace=0x08d1fe20 _Z41__static_initialization_and_destruction_0ii=0x08d1fdbc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 loadFileTrace=0x09d0ce1c */
#include "CHBTraceInfo.h"

extern const char loadFileTraceName[] __asm__("s_098324bc");

CHBTraceInfo loadFileTrace(loadFileTraceName);
