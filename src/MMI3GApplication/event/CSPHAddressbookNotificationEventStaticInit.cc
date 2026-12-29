/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHAddressbookNotificationEvent=0x09126f94 _GLOBAL__I_typeOfCSPHAddressbookNotificationEvent=0x09126f78 _Z41__static_initialization_and_destruction_0ii=0x09126f14 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPHAddressbookNotificationEvent=0x09d80258 */
#include "CHBEventType.h"

extern const char nameOfCSPHAddressbookNotificationEvent[] __asm__("s_099d1d38");

CHBEventType typeOfCSPHAddressbookNotificationEvent(nameOfCSPHAddressbookNotificationEvent);
