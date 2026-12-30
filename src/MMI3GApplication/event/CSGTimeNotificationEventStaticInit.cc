/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGTimeNotificationEvent=0x09050c14 _GLOBAL__I_typeOfCSGTimeNotificationEvent=0x09050bf8 _Z41__static_initialization_and_destruction_0ii=0x09050b94 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSGTimeNotificationEvent=0x09d7dd38 */
#include "CHBEventType.h"

extern const char nameOfCSGTimeNotificationEvent[] __asm__("s_09985cf4");

CHBEventType typeOfCSGTimeNotificationEvent(nameOfCSGTimeNotificationEvent);
