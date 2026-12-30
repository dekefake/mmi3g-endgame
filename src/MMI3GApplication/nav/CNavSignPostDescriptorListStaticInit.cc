/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readFromStreamTrace=0x08e345f8 _GLOBAL__I_readFromStreamTrace=0x08e345dc _Z41__static_initialization_and_destruction_0ii=0x08e34550 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 readFromStreamTrace=0x09d10fd0 write2StreamTrace=0x09d10fc4 */
#include "CHBTraceInfo.h"

extern const char readFromStreamTraceName[] __asm__("s_09868fa8");
extern const char write2StreamTraceName[] __asm__("s_09868fe8");

CHBTraceInfo readFromStreamTrace(readFromStreamTraceName);
CHBTraceInfo write2StreamTrace(write2StreamTraceName);
