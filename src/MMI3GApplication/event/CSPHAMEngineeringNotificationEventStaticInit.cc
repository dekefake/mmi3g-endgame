/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHAMEngineeringNotificationEvent=0x09129d4c _GLOBAL__I_typeOfCSPHAMEngineeringNotificationEvent=0x09129d30 _Z41__static_initialization_and_destruction_0ii=0x09129ccc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPHAMEngineeringNotificationEvent=0x09d802a8 */
#include "CHBEventType.h"

extern const char nameOfCSPHAMEngineeringNotificationEvent[] __asm__("s_099d2004");

CHBEventType typeOfCSPHAMEngineeringNotificationEvent(nameOfCSPHAMEngineeringNotificationEvent);
