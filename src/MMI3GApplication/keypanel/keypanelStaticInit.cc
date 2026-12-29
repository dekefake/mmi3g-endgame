/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_torTrace=0x085fc5d0 _GLOBAL__I_torTrace=0x085fc5b4 _Z41__static_initialization_and_destruction_0ii=0x085fc460 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 executeTrace=0x09ce2aa4 torTrace=0x09ce2ab0 */
#include "CHBTraceInfo.h"

extern const char torTraceName[] __asm__("s_0959b640");
extern const char executeTraceName[] __asm__("s_0959b674");

CHBTraceInfo torTrace(torTraceName);
CHBTraceInfo executeTrace(executeTraceName);
