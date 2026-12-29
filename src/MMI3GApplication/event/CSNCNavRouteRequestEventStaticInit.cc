/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCNavRouteRequestEvent=0x081d59b8 _GLOBAL__I_typeOfCSNCNavRouteRequestEvent=0x081d599c _Z41__static_initialization_and_destruction_0ii=0x081d5904 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSNCNavRouteRequestEvent=0x09a761d0 typeOfCSNCNavRouteRequestEvent=0x09a761dc */
#include "CHBEventType.h"

extern const char nameOfCSNCNavRouteRequestEvent[] __asm__("s_0940f07c");
CHBEventCreator createCSNCNavRouteRequestEvent __asm__("FUN_081d58cc");

CHBEventType typeOfCSNCNavRouteRequestEvent(nameOfCSNCNavRouteRequestEvent);
CHBSerializationID idOfCSNCNavRouteRequestEvent(nameOfCSNCNavRouteRequestEvent, createCSNCNavRouteRequestEvent);
