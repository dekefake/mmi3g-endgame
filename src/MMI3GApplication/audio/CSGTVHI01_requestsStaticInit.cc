/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestsTrace=0x0842679c _GLOBAL__I_requestsTrace=0x08426780 _Z41__static_initialization_and_destruction_0ii=0x0842671c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestsTrace=0x09cdb930 */
#include "CHBTraceInfo.h"

extern const char requestsTraceName[] __asm__("s_0950fe3c");

CHBTraceInfo requestsTrace(requestsTraceName);
