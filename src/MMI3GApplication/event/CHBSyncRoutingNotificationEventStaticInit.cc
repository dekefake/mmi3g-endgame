/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBSyncRoutingNotificationEvent=0x08de86d4 _GLOBAL__I_typeOfCHBSyncRoutingNotificationEvent=0x08de86b8 _Z41__static_initialization_and_destruction_0ii=0x08de8654 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBSyncRoutingNotificationEvent=0x09d1005c */
#include "CHBEventType.h"

extern const char nameOfCHBSyncRoutingNotificationEvent[] __asm__("s_09858f20");

CHBEventType typeOfCHBSyncRoutingNotificationEvent(nameOfCHBSyncRoutingNotificationEvent);
