/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHMOSTInfoNotificationEvent=0x09195a4c _GLOBAL__I_typeOfCSPHMOSTInfoNotificationEvent=0x09195a30 _Z41__static_initialization_and_destruction_0ii=0x091959cc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPHMOSTInfoNotificationEvent=0x09d80e60 */
#include "CHBEventType.h"

extern const char nameOfCSPHMOSTInfoNotificationEvent[] __asm__("s_099d7f84");

CHBEventType typeOfCSPHMOSTInfoNotificationEvent(nameOfCSPHMOSTInfoNotificationEvent);
