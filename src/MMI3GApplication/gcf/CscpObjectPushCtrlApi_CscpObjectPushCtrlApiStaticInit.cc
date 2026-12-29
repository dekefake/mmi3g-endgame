/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cscpObjectPushCtrlApiTrace=0x0922e90c _GLOBAL__I_cscpObjectPushCtrlApiTrace=0x0922e8f0 _Z41__static_initialization_and_destruction_0ii=0x0922e88c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 cscpObjectPushCtrlApiTrace=0x09d8356c */
#include "CHBTraceInfo.h"

extern const char cscpObjectPushCtrlApiTraceName[] __asm__("s_099e9678");

CHBTraceInfo cscpObjectPushCtrlApiTrace(cscpObjectPushCtrlApiTraceName);
