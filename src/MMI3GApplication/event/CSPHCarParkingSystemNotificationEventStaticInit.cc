/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHCarParkingSystemNotificationEvent=0x0915efc4 _GLOBAL__I_typeOfCSPHCarParkingSystemNotificationEvent=0x0915efa8 _Z41__static_initialization_and_destruction_0ii=0x0915ef44 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPHCarParkingSystemNotificationEvent=0x09d80758 */
#include "CHBEventType.h"

extern const char nameOfCSPHCarParkingSystemNotificationEvent[] __asm__("s_099d4978");

CHBEventType typeOfCSPHCarParkingSystemNotificationEvent(nameOfCSPHCarParkingSystemNotificationEvent);
