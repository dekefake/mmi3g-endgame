/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_handleResultEventTrace=0x085d16e8 _GLOBAL__I_handleResultEventTrace=0x085d16cc _Z41__static_initialization_and_destruction_0ii=0x085d1640 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 handleErrorEventTrace=0x09ce1798 handleResultEventTrace=0x09ce17a4 */
#include "CHBTraceInfo.h"

extern const char handleResultEventTraceName[] __asm__("s_0958bca0");
extern const char handleErrorEventTraceName[] __asm__("s_0958bce0");

CHBTraceInfo handleResultEventTrace(handleResultEventTraceName);
CHBTraceInfo handleErrorEventTrace(handleErrorEventTraceName);
