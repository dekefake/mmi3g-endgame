/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cscpObjectPushServiceImplTrace=0x089d8f48 _GLOBAL__I_cscpObjectPushServiceImplTrace=0x089d8f2c _Z41__static_initialization_and_destruction_0ii=0x089d8ec8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 cscpObjectPushServiceImplTrace=0x09d08da8 */
#include "CHBTraceInfo.h"

extern const char cscpObjectPushServiceImplTraceName[] __asm__("s_097236e8");

CHBTraceInfo cscpObjectPushServiceImplTrace(cscpObjectPushServiceImplTraceName);
