/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPDiagHddNotificationEvent=0x090812a8 _GLOBAL__I_typeOfCSPDiagHddNotificationEvent=0x0908128c _Z41__static_initialization_and_destruction_0ii=0x09081228 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPDiagHddNotificationEvent=0x09d7e468 */
#include "CHBEventType.h"

extern const char nameOfCSPDiagHddNotificationEvent[] __asm__("s_0998e800");

CHBEventType typeOfCSPDiagHddNotificationEvent(nameOfCSPDiagHddNotificationEvent);
