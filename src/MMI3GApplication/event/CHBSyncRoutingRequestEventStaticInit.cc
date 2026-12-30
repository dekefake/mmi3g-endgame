/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBSyncRoutingRequestEvent=0x08de9064 _GLOBAL__I_typeOfCHBSyncRoutingRequestEvent=0x08de9048 _Z41__static_initialization_and_destruction_0ii=0x08de8fb0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHBSyncRoutingRequestEvent=0x09d10070 typeOfCHBSyncRoutingRequestEvent=0x09d1007c */
#include "CHBEventType.h"

extern const char nameOfCHBSyncRoutingRequestEvent[] __asm__("s_09858fb8");
CHBEventCreator createCHBSyncRoutingRequestEvent __asm__("FUN_08de8f78");

CHBEventType typeOfCHBSyncRoutingRequestEvent(nameOfCHBSyncRoutingRequestEvent);
CHBSerializationID idOfCHBSyncRoutingRequestEvent(nameOfCHBSyncRoutingRequestEvent, createCHBSyncRoutingRequestEvent);
