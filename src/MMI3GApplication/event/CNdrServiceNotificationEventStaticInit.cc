/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCNdrServiceNotificationEvent=0x08540590 _GLOBAL__I_typeOfCNdrServiceNotificationEvent=0x08540574 _Z41__static_initialization_and_destruction_0ii=0x08540510 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCNdrServiceNotificationEvent=0x09cdfd08 */
#include "CHBEventType.h"

extern const char nameOfCNdrServiceNotificationEvent[] __asm__("s_095544d8");

CHBEventType typeOfCNdrServiceNotificationEvent(nameOfCNdrServiceNotificationEvent);
