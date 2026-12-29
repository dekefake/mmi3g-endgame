/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGSNavNotificationEvent=0x08dd0bd0 _GLOBAL__I_typeOfCSGSNavNotificationEvent=0x08dd0bb4 _Z41__static_initialization_and_destruction_0ii=0x08dd0b50 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSGSNavNotificationEvent=0x09d0fb24 */
#include "CHBEventType.h"

extern const char nameOfCSGSNavNotificationEvent[] __asm__("s_09852034");

CHBEventType typeOfCSGSNavNotificationEvent(nameOfCSGSNavNotificationEvent);
