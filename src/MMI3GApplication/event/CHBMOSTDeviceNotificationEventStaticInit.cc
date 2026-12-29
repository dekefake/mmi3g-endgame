/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBMOSTDeviceNotificationEvent=0x08085154 _GLOBAL__I_typeOfCHBMOSTDeviceNotificationEvent=0x08085138 _Z41__static_initialization_and_destruction_0ii=0x080850d4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBMOSTDeviceNotificationEvent=0x09a6b5f4 */
#include "CHBEventType.h"

extern const char nameOfCHBMOSTDeviceNotificationEvent[] __asm__("s_093d65e8");

CHBEventType typeOfCHBMOSTDeviceNotificationEvent(nameOfCHBMOSTDeviceNotificationEvent);
