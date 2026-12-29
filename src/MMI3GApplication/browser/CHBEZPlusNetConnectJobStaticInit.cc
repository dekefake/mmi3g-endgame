/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_creationTrace=0x083a2b20 _GLOBAL__I_creationTrace=0x083a2b04 _Z41__static_initialization_and_destruction_0ii=0x083a29b0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 creationTrace=0x09cd97e4 executeTrace=0x09cd97d8 */
#include "CHBTraceInfo.h"

extern const char creationTraceName[] __asm__("s_094ea28c");
extern const char executeTraceName[] __asm__("s_094ea2d8");

CHBTraceInfo creationTrace(creationTraceName);
CHBTraceInfo executeTrace(executeTraceName);
