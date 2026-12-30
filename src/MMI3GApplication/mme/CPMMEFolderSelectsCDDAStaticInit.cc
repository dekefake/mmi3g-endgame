/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_executeCreateTrackTempTrace=0x087d611c _GLOBAL__I_executeCreateTrackTempTrace=0x087d6100 _Z41__static_initialization_and_destruction_0ii=0x087d609c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 executeCreateTrackTempTrace=0x09cfa684 */
#include "CHBTraceInfo.h"

extern const char executeCreateTrackTempTraceName[] __asm__("s_09629e1c");

CHBTraceInfo executeCreateTrackTempTrace(executeCreateTrackTempTraceName);
