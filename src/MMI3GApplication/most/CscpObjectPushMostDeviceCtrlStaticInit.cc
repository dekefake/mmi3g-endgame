/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cscpObjectPushMostDeviceCtrlTrace=0x089da134 _GLOBAL__I_cscpObjectPushMostDeviceCtrlTrace=0x089da118 _Z41__static_initialization_and_destruction_0ii=0x089da0b4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 cscpObjectPushMostDeviceCtrlTrace=0x09d08db4 */
#include "CHBTraceInfo.h"

extern const char cscpObjectPushMostDeviceCtrlTraceName[] __asm__("s_09723ca0");

CHBTraceInfo cscpObjectPushMostDeviceCtrlTrace(cscpObjectPushMostDeviceCtrlTraceName);
