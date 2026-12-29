/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processEventTrace=0x08da5d00 _GLOBAL__I_processEventTrace=0x08da5ce4 _Z41__static_initialization_and_destruction_0ii=0x08da5c80 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processEventTrace=0x09d0f934 */
#include "CHBTraceInfo.h"

extern const char processEventTraceName[] __asm__("s_0984d928");

CHBTraceInfo processEventTrace(processEventTraceName);
