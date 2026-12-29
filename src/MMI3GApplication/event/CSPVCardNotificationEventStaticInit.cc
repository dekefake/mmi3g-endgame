/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPVCardNotificationEvent=0x091c8ae0 _GLOBAL__I_typeOfCSPVCardNotificationEvent=0x091c8ac4 _Z41__static_initialization_and_destruction_0ii=0x091c8a60 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPVCardNotificationEvent=0x09d8149c */
#include "CHBEventType.h"

extern const char nameOfCSPVCardNotificationEvent[] __asm__("s_099db1e8");

CHBEventType typeOfCSPVCardNotificationEvent(nameOfCSPVCardNotificationEvent);
