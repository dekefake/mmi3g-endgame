/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_commandQueueTrace=0x08da0524 _GLOBAL__I_commandQueueTrace=0x08da0508 _Z41__static_initialization_and_destruction_0ii=0x08da04a4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 commandQueueTrace=0x09d0f854 */
#include "CHBTraceInfo.h"

extern const char commandQueueTraceName[] __asm__("s_0984c4c0");

CHBTraceInfo commandQueueTrace(commandQueueTraceName);
