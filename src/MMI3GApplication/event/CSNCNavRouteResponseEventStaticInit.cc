/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCNavRouteResponseEvent=0x081d50f4 _GLOBAL__I_typeOfCSNCNavRouteResponseEvent=0x081d50d8 _Z41__static_initialization_and_destruction_0ii=0x081d5040 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSNCNavRouteResponseEvent=0x09a761c0 typeOfCSNCNavRouteResponseEvent=0x09a761cc */
#include "CHBEventType.h"

extern const char nameOfCSNCNavRouteResponseEvent[] __asm__("s_0940f01c");
CHBEventCreator createCSNCNavRouteResponseEvent __asm__("FUN_081d4d84");

CHBEventType typeOfCSNCNavRouteResponseEvent(nameOfCSNCNavRouteResponseEvent);
CHBSerializationID idOfCSNCNavRouteResponseEvent(nameOfCSNCNavRouteResponseEvent, createCSNCNavRouteResponseEvent);
