/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHPowerManagementNotificationEvent=0x0919db1c _GLOBAL__I_typeOfCSPHPowerManagementNotificationEvent=0x0919db00 _Z41__static_initialization_and_destruction_0ii=0x0919da9c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPHPowerManagementNotificationEvent=0x09d80fd0 */
#include "CHBEventType.h"

extern const char nameOfCSPHPowerManagementNotificationEvent[] __asm__("s_099d8a20");

CHBEventType typeOfCSPHPowerManagementNotificationEvent(nameOfCSPHPowerManagementNotificationEvent);
