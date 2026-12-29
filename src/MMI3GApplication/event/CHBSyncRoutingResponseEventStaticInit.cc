/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBSyncRoutingResponseEvent=0x08de8c98 _GLOBAL__I_typeOfCHBSyncRoutingResponseEvent=0x08de8c7c _Z41__static_initialization_and_destruction_0ii=0x08de8be4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHBSyncRoutingResponseEvent=0x09d10060 typeOfCHBSyncRoutingResponseEvent=0x09d1006c */
#include "CHBEventType.h"

extern const char nameOfCHBSyncRoutingResponseEvent[] __asm__("s_09858f70");
CHBEventCreator createCHBSyncRoutingResponseEvent __asm__("FUN_08de8b6c");

CHBEventType typeOfCHBSyncRoutingResponseEvent(nameOfCHBSyncRoutingResponseEvent);
CHBSerializationID idOfCHBSyncRoutingResponseEvent(nameOfCHBSyncRoutingResponseEvent, createCHBSyncRoutingResponseEvent);
