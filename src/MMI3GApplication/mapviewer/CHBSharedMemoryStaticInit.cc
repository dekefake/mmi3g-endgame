/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_mapTrace=0x08c7b464 _GLOBAL__I_mapTrace=0x08c7b448 _Z41__static_initialization_and_destruction_0ii=0x08c7b3bc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 mapTrace=0x09d0adc4 unmapTrace=0x09d0adb8 */
#include "CHBTraceInfo.h"

extern const char mapTraceName[] __asm__("s_09808004");
extern const char unmapTraceName[] __asm__("s_09808034");

CHBTraceInfo mapTrace(mapTraceName);
CHBTraceInfo unmapTrace(unmapTraceName);
