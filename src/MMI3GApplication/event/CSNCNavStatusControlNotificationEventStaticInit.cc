/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCNavStatusControlNotificationEvent=0x081cd4f8 _GLOBAL__I_typeOfCSNCNavStatusControlNotificationEvent=0x081cd4dc _Z41__static_initialization_and_destruction_0ii=0x081cd478 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSNCNavStatusControlNotificationEvent=0x09a760d8 */
#include "CHBEventType.h"

extern const char nameOfCSNCNavStatusControlNotificationEvent[] __asm__("s_0940e844");

CHBEventType typeOfCSNCNavStatusControlNotificationEvent(nameOfCSNCNavStatusControlNotificationEvent);
