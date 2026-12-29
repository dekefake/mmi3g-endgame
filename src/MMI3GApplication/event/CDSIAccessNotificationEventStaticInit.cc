/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCDSIAccessNotificationEvent=0x09089400 _GLOBAL__I_typeOfCDSIAccessNotificationEvent=0x090893e4 _Z41__static_initialization_and_destruction_0ii=0x09089380 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCDSIAccessNotificationEvent=0x09d7e58c */
#include "CHBEventType.h"

extern const char nameOfCDSIAccessNotificationEvent[] __asm__("s_0998f270");

CHBEventType typeOfCDSIAccessNotificationEvent(nameOfCDSIAccessNotificationEvent);
