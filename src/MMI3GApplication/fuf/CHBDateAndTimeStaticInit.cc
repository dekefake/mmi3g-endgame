/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setMicrosecondsFromUnixBaseTimeTrace=0x08c7cd3c _GLOBAL__I_setMicrosecondsFromUnixBaseTimeTrace=0x08c7cd20 _Z41__static_initialization_and_destruction_0ii=0x08c7ccbc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 setMicrosecondsFromUnixBaseTimeTrace=0x09d0add0 */
#include "CHBTraceInfo.h"

extern const char setMicrosecondsFromUnixBaseTimeTraceName[] __asm__("s_09808118");

CHBTraceInfo setMicrosecondsFromUnixBaseTimeTrace(setMicrosecondsFromUnixBaseTimeTraceName);
