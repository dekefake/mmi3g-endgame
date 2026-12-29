/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_vectorTrace=0x083801b4 _GLOBAL__I_vectorTrace=0x08380198 _Z41__static_initialization_and_destruction_0ii=0x0838010c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestStatusTrace=0x09cd9538 vectorTrace=0x09cd9544 */
#include "CHBTraceInfo.h"

extern const char vectorTraceName[] __asm__("s_094e1468");
extern const char requestStatusTraceName[] __asm__("s_094e149c");

CHBTraceInfo vectorTrace(vectorTraceName);
CHBTraceInfo requestStatusTrace(requestStatusTraceName);
