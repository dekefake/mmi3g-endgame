/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_aFA_ResponseTrace=0x0856f5fc _GLOBAL__I_aFA_ResponseTrace=0x0856f5e0 _Z41__static_initialization_and_destruction_0ii=0x0856f508 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 aFA_ResponseTrace=0x09ce08c8 */
#include "CHBTraceInfo.h"

extern const char aFA_ResponseTraceName[] __asm__("s_09563b74");

CHBTraceInfo aFA_ResponseTrace(aFA_ResponseTraceName);
