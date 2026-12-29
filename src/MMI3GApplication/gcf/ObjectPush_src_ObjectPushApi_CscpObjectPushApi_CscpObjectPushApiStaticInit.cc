/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cscpObjectPushApiTrace=0x0922f9c8 _GLOBAL__I_cscpObjectPushApiTrace=0x0922f9ac _Z41__static_initialization_and_destruction_0ii=0x0922f948 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 cscpObjectPushApiTrace=0x09d83578 */
#include "CHBTraceInfo.h"

extern const char cscpObjectPushApiTraceName[] __asm__("s_099e9de8");

CHBTraceInfo cscpObjectPushApiTrace(cscpObjectPushApiTraceName);
