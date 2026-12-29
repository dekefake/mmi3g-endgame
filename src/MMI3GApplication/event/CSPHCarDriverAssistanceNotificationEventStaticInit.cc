/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHCarDriverAssistanceNotificationEvent=0x09153404 _GLOBAL__I_typeOfCSPHCarDriverAssistanceNotificationEvent=0x091533e8 _Z41__static_initialization_and_destruction_0ii=0x09153384 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPHCarDriverAssistanceNotificationEvent=0x09d80668 */
#include "CHBEventType.h"

extern const char nameOfCSPHCarDriverAssistanceNotificationEvent[] __asm__("s_099d4214");

CHBEventType typeOfCSPHCarDriverAssistanceNotificationEvent(nameOfCSPHCarDriverAssistanceNotificationEvent);
