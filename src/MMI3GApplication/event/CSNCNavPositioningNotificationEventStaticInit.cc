/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCNavPositioningNotificationEvent=0x081d6fb0 _GLOBAL__I_typeOfCSNCNavPositioningNotificationEvent=0x081d6f94 _Z41__static_initialization_and_destruction_0ii=0x081d6f30 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSNCNavPositioningNotificationEvent=0x09a76208 */
#include "CHBEventType.h"

extern const char nameOfCSNCNavPositioningNotificationEvent[] __asm__("s_0940f190");

CHBEventType typeOfCSNCNavPositioningNotificationEvent(nameOfCSNCNavPositioningNotificationEvent);
