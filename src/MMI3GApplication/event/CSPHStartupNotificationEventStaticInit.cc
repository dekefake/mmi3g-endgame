/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHStartupNotificationEvent=0x0871e764 _GLOBAL__I_typeOfCSPHStartupNotificationEvent=0x0871e748 _Z41__static_initialization_and_destruction_0ii=0x0871e6e4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPHStartupNotificationEvent=0x09cf64d0 */
#include "CHBEventType.h"

extern const char nameOfCSPHStartupNotificationEvent[] __asm__("s_095d8838");

CHBEventType typeOfCSPHStartupNotificationEvent(nameOfCSPHStartupNotificationEvent);
