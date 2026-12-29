/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCMlDeviceInfoQueryEvent=0x085defb4 _GLOBAL__I_typeOfCMlDeviceInfoQueryEvent=0x085def98 _Z41__static_initialization_and_destruction_0ii=0x085def34 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCMlDeviceInfoQueryEvent=0x09ce1d38 */
#include "CHBEventType.h"

extern const char nameOfCMlDeviceInfoQueryEvent[] __asm__("s_09592c14");

CHBEventType typeOfCMlDeviceInfoQueryEvent(nameOfCMlDeviceInfoQueryEvent);
