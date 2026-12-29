/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHProfileManagerNotificationEvent=0x091a0fd0 _GLOBAL__I_typeOfCSPHProfileManagerNotificationEvent=0x091a0fb4 _Z41__static_initialization_and_destruction_0ii=0x091a0f50 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPHProfileManagerNotificationEvent=0x09d81020 */
#include "CHBEventType.h"

extern const char nameOfCSPHProfileManagerNotificationEvent[] __asm__("s_099d8dfc");

CHBEventType typeOfCSPHProfileManagerNotificationEvent(nameOfCSPHProfileManagerNotificationEvent);
