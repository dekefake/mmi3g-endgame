/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCSDTPNotificationEvent=0x08e4c5e0 _GLOBAL__I_typeOfCSNCSDTPNotificationEvent=0x08e4c5c4 _Z41__static_initialization_and_destruction_0ii=0x08e4c560 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSNCSDTPNotificationEvent=0x09d112d8 */
#include "CHBEventType.h"

extern const char nameOfCSNCSDTPNotificationEvent[] __asm__("s_0986c950");

CHBEventType typeOfCSNCSDTPNotificationEvent(nameOfCSNCSDTPNotificationEvent);
