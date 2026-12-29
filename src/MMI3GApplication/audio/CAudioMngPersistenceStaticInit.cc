/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_persistenceTrace=0x0836a6e8 _GLOBAL__I_persistenceTrace=0x0836a6cc _Z41__static_initialization_and_destruction_0ii=0x0836a5a0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 persistenceTrace=0x09cd918c */
#include "CHBTraceInfo.h"

extern const char persistenceTraceName[] __asm__("s_09496fd4");

CHBTraceInfo persistenceTrace(persistenceTraceName);
