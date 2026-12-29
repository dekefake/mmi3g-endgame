/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_streamInOperatorTrace=0x0832b260 _GLOBAL__I_streamInOperatorTrace=0x0832b244 _Z41__static_initialization_and_destruction_0ii=0x0832b1b8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 streamInOperatorTrace=0x09cd8c88 streamOutOperatorTrace=0x09cd8c7c */
#include "CHBTraceInfo.h"

extern const char streamInOperatorTraceName[] __asm__("s_0948960c");
extern const char streamOutOperatorTraceName[] __asm__("s_09489644");

CHBTraceInfo streamInOperatorTrace(streamInOperatorTraceName);
CHBTraceInfo streamOutOperatorTrace(streamOutOperatorTraceName);
