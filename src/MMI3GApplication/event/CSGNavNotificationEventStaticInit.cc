/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGNavNotificationEvent=0x08108d24 _GLOBAL__I_typeOfCSGNavNotificationEvent=0x08108d08 _Z41__static_initialization_and_destruction_0ii=0x08108ca4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSGNavNotificationEvent=0x09a6cba8 */
#include "CHBEventType.h"

extern const char nameOfCSGNavNotificationEvent[] __asm__("s_093e8c04");

CHBEventType typeOfCSGNavNotificationEvent(nameOfCSGNavNotificationEvent);
