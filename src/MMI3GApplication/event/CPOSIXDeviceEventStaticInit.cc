/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCPOSIXDeviceEvent=0x08521f10 _GLOBAL__I_typeOfCPOSIXDeviceEvent=0x08521ef4 _Z41__static_initialization_and_destruction_0ii=0x08521e90 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCPOSIXDeviceEvent=0x09cdf5c4 */
#include "CHBEventType.h"

extern const char nameOfCPOSIXDeviceEvent[] __asm__("s_0954e028");

CHBEventType typeOfCPOSIXDeviceEvent(nameOfCPOSIXDeviceEvent);
