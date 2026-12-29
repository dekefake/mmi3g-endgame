/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processEventTrace=0x081c4bcc _GLOBAL__I_processEventTrace=0x081c4bb0 _Z41__static_initialization_and_destruction_0ii=0x081c4b24 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processDeviceInfoEventTrace=0x09a75fe8 processEventTrace=0x09a75ff4 */
#include "CHBTraceInfo.h"

extern const char processEventTraceName[] __asm__("s_0940d0b8");
extern const char processDeviceInfoEventTraceName[] __asm__("s_0940d0f4");

CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo processDeviceInfoEventTrace(processDeviceInfoEventTraceName);
