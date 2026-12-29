/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHCallListsNotificationEvent=0x0914360c _GLOBAL__I_typeOfCSPHCallListsNotificationEvent=0x091435f0 _Z41__static_initialization_and_destruction_0ii=0x0914358c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPHCallListsNotificationEvent=0x09d80578 */
#include "CHBEventType.h"

extern const char nameOfCSPHCallListsNotificationEvent[] __asm__("s_099d3874");

CHBEventType typeOfCSPHCallListsNotificationEvent(nameOfCSPHCallListsNotificationEvent);
