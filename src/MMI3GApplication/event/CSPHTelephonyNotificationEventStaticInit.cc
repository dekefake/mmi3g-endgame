/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHTelephonyNotificationEvent=0x08733fb8 _GLOBAL__I_typeOfCSPHTelephonyNotificationEvent=0x08733f9c _Z41__static_initialization_and_destruction_0ii=0x08733f38 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPHTelephonyNotificationEvent=0x09cf6684 */
#include "CHBEventType.h"

extern const char nameOfCSPHTelephonyNotificationEvent[] __asm__("s_095d9ce8");

CHBEventType typeOfCSPHTelephonyNotificationEvent(nameOfCSPHTelephonyNotificationEvent);
