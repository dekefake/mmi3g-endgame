/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_loadToVideoMemoryTrace=0x08d0b3f8 _GLOBAL__I_loadToVideoMemoryTrace=0x08d0b3dc _Z41__static_initialization_and_destruction_0ii=0x08d0b378 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 loadToVideoMemoryTrace=0x09d0ca6c */
#include "CHBTraceInfo.h"

extern const char loadToVideoMemoryTraceName[] __asm__("s_0982fc5c");

CHBTraceInfo loadToVideoMemoryTrace(loadToVideoMemoryTraceName);
