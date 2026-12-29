/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCNavMapNotificationEvent=0x081dc684 _GLOBAL__I_typeOfCSNCNavMapNotificationEvent=0x081dc668 _Z41__static_initialization_and_destruction_0ii=0x081dc604 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSNCNavMapNotificationEvent=0x09a762ec */
#include "CHBEventType.h"

extern const char nameOfCSNCNavMapNotificationEvent[] __asm__("s_0940f80c");

CHBEventType typeOfCSNCNavMapNotificationEvent(nameOfCSNCNavMapNotificationEvent);
