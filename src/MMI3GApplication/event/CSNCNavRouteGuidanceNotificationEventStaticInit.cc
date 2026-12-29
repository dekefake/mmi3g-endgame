/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCNavRouteGuidanceNotificationEvent=0x081d1aa8 _GLOBAL__I_typeOfCSNCNavRouteGuidanceNotificationEvent=0x081d1a8c _Z41__static_initialization_and_destruction_0ii=0x081d1a28 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSNCNavRouteGuidanceNotificationEvent=0x09a76170 */
#include "CHBEventType.h"

extern const char nameOfCSNCNavRouteGuidanceNotificationEvent[] __asm__("s_0940ec8c");

CHBEventType typeOfCSNCNavRouteGuidanceNotificationEvent(nameOfCSNCNavRouteGuidanceNotificationEvent);
