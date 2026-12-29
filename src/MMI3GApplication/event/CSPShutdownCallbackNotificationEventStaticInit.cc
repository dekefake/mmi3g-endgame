/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPShutdownCallbackNotificationEvent=0x091ca028 _GLOBAL__I_typeOfCSPShutdownCallbackNotificationEvent=0x091ca00c _Z41__static_initialization_and_destruction_0ii=0x091c9fa8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPShutdownCallbackNotificationEvent=0x09d814ec */
#include "CHBEventType.h"

extern const char nameOfCSPShutdownCallbackNotificationEvent[] __asm__("s_099db3c0");

CHBEventType typeOfCSPShutdownCallbackNotificationEvent(nameOfCSPShutdownCallbackNotificationEvent);
