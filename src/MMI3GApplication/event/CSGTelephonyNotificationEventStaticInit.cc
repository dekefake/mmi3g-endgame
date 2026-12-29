/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGTelephonyNotificationEvent=0x08470bf0 _GLOBAL__I_typeOfCSGTelephonyNotificationEvent=0x08470bd4 _Z41__static_initialization_and_destruction_0ii=0x08470b70 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSGTelephonyNotificationEvent=0x09cdc814 */
#include "CHBEventType.h"

extern const char nameOfCSGTelephonyNotificationEvent[] __asm__("s_0951da08");

CHBEventType typeOfCSGTelephonyNotificationEvent(nameOfCSGTelephonyNotificationEvent);
