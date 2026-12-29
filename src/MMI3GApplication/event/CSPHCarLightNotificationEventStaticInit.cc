/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHCarLightNotificationEvent=0x0915bea4 _GLOBAL__I_typeOfCSPHCarLightNotificationEvent=0x0915be88 _Z41__static_initialization_and_destruction_0ii=0x0915be24 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPHCarLightNotificationEvent=0x09d80708 */
#include "CHBEventType.h"

extern const char nameOfCSPHCarLightNotificationEvent[] __asm__("s_099d46f0");

CHBEventType typeOfCSPHCarLightNotificationEvent(nameOfCSPHCarLightNotificationEvent);
