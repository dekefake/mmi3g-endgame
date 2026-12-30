/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCPowerOnOffNotificationEvent=0x08e4de14 _GLOBAL__I_typeOfCSNCPowerOnOffNotificationEvent=0x08e4ddf8 _Z41__static_initialization_and_destruction_0ii=0x08e4dd94 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSNCPowerOnOffNotificationEvent=0x09d11328 */
#include "CHBEventType.h"

extern const char nameOfCSNCPowerOnOffNotificationEvent[] __asm__("s_0986cb44");

CHBEventType typeOfCSNCPowerOnOffNotificationEvent(nameOfCSNCPowerOnOffNotificationEvent);
