/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCNavRouteNotificationEvent=0x081d462c _GLOBAL__I_typeOfCSNCNavRouteNotificationEvent=0x081d4610 _Z41__static_initialization_and_destruction_0ii=0x081d45ac _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSNCNavRouteNotificationEvent=0x09a761bc */
#include "CHBEventType.h"

extern const char nameOfCSNCNavRouteNotificationEvent[] __asm__("s_0940efb0");

CHBEventType typeOfCSNCNavRouteNotificationEvent(nameOfCSNCNavRouteNotificationEvent);
