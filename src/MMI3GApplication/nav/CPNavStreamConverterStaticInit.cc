/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_byteStreamToHexStringTrace=0x085ceb38 _GLOBAL__I_byteStreamToHexStringTrace=0x085ceb1c _Z41__static_initialization_and_destruction_0ii=0x085cea90 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 byteStreamToHexStringTrace=0x09ce172c hexStringToByteStreamTrace=0x09ce1720 */
#include "CHBTraceInfo.h"

extern const char byteStreamToHexStringTraceName[] __asm__("s_0958b2c0");
extern const char hexStringToByteStreamTraceName[] __asm__("s_0958b30c");

CHBTraceInfo byteStreamToHexStringTrace(byteStreamToHexStringTraceName);
CHBTraceInfo hexStringToByteStreamTrace(hexStringToByteStreamTraceName);
