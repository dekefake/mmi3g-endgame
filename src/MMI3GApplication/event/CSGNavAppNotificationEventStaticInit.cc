/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGNavAppNotificationEvent=0x08179044 _GLOBAL__I_typeOfCSGNavAppNotificationEvent=0x08179028 _Z41__static_initialization_and_destruction_0ii=0x08178fc4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSGNavAppNotificationEvent=0x09a6dd1c */
#include "CHBEventType.h"

extern const char nameOfCSGNavAppNotificationEvent[] __asm__("s_09401768");

CHBEventType typeOfCSGNavAppNotificationEvent(nameOfCSGNavAppNotificationEvent);
