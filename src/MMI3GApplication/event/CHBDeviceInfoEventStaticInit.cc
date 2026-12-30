/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBDeviceInfoEvent=0x0809a9b8 _GLOBAL__I_typeOfCHBDeviceInfoEvent=0x0809a99c _Z41__static_initialization_and_destruction_0ii=0x0809a938 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBDeviceInfoEvent=0x09a6b948 */
#include "CHBEventType.h"

extern const char nameOfCHBDeviceInfoEvent[] __asm__("s_093d84b0");

CHBEventType typeOfCHBDeviceInfoEvent(nameOfCHBDeviceInfoEvent);
