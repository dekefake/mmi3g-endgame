/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGVCardNotificationEvent=0x08fde93c _GLOBAL__I_typeOfCSGVCardNotificationEvent=0x08fde920 _Z41__static_initialization_and_destruction_0ii=0x08fde8bc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSGVCardNotificationEvent=0x09d7cc4c */
#include "CHBEventType.h"

extern const char nameOfCSGVCardNotificationEvent[] __asm__("s_09970184");

CHBEventType typeOfCSGVCardNotificationEvent(nameOfCSGVCardNotificationEvent);
