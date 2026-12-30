/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHCarServiceNotificationEvent=0x09162e54 _GLOBAL__I_typeOfCSPHCarServiceNotificationEvent=0x09162e38 _Z41__static_initialization_and_destruction_0ii=0x09162dd4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPHCarServiceNotificationEvent=0x09d807a8 */
#include "CHBEventType.h"

extern const char nameOfCSPHCarServiceNotificationEvent[] __asm__("s_099d4c58");

CHBEventType typeOfCSPHCarServiceNotificationEvent(nameOfCSPHCarServiceNotificationEvent);
