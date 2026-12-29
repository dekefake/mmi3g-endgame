/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPProfileManagerNotificationEvent=0x091ce020 _GLOBAL__I_typeOfCSPProfileManagerNotificationEvent=0x091ce004 _Z41__static_initialization_and_destruction_0ii=0x091cdfa0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPProfileManagerNotificationEvent=0x09d8158c */
#include "CHBEventType.h"

extern const char nameOfCSPProfileManagerNotificationEvent[] __asm__("s_099db964");

CHBEventType typeOfCSPProfileManagerNotificationEvent(nameOfCSPProfileManagerNotificationEvent);
