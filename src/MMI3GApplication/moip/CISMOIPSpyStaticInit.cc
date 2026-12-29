/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constuctorTrace=0x08df6428 _GLOBAL__I_constuctorTrace=0x08df640c _Z41__static_initialization_and_destruction_0ii=0x08df635c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constuctorTrace=0x09d10388 writeLocalBufferTrace=0x09d1037c writeTrace=0x09d10370 */
#include "CHBTraceInfo.h"

extern const char constuctorTraceName[] __asm__("s_0985bf04");
extern const char writeLocalBufferTraceName[] __asm__("s_0985bf40");
extern const char writeTraceName[] __asm__("s_0985bf80");

CHBTraceInfo constuctorTrace(constuctorTraceName);
CHBTraceInfo writeLocalBufferTrace(writeLocalBufferTraceName);
CHBTraceInfo writeTrace(writeTraceName);
