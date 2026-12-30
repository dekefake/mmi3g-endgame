/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_streamInOperatorTrace=0x0832a7e0 _GLOBAL__I_streamInOperatorTrace=0x0832a7c4 _Z41__static_initialization_and_destruction_0ii=0x0832a738 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 streamInOperatorTrace=0x09cd8c70 streamOutOperatorTrace=0x09cd8c64 */
#include "CHBTraceInfo.h"

extern const char streamInOperatorTraceName[] __asm__("s_09489534");
extern const char streamOutOperatorTraceName[] __asm__("s_0948956c");

CHBTraceInfo streamInOperatorTrace(streamInOperatorTraceName);
CHBTraceInfo streamOutOperatorTrace(streamOutOperatorTraceName);
