/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBPOSIXDeviceEvent=0x08c83bbc _GLOBAL__I_typeOfCHBPOSIXDeviceEvent=0x08c83ba0 _Z41__static_initialization_and_destruction_0ii=0x08c83b3c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBPOSIXDeviceEvent=0x09d0aee8 */
#include "CHBEventType.h"

extern const char nameOfCHBPOSIXDeviceEvent[] __asm__("s_09808de4");

CHBEventType typeOfCHBPOSIXDeviceEvent(nameOfCHBPOSIXDeviceEvent);
