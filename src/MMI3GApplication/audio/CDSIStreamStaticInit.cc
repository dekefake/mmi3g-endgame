/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readexTrace=0x087017d4 _GLOBAL__I_readexTrace=0x087017b8 _Z41__static_initialization_and_destruction_0ii=0x0870172c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 readexTrace=0x09cf6158 writeexTrace=0x09cf614c */
#include "CHBTraceInfo.h"

extern const char readexTraceName[] __asm__("s_095d5d70");
extern const char writeexTraceName[] __asm__("s_095d5d90");

CHBTraceInfo readexTrace(readexTraceName);
CHBTraceInfo writeexTrace(writeexTraceName);
