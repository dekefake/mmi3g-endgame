/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGNavRouteMemoryResponseEvent=0x0817eba0 _GLOBAL__I_typeOfCSGNavRouteMemoryResponseEvent=0x0817eb84 _Z41__static_initialization_and_destruction_0ii=0x0817eaec _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGNavRouteMemoryResponseEvent=0x09a6dd48 typeOfCSGNavRouteMemoryResponseEvent=0x09a6dd54 */
#include "CHBEventType.h"

extern const char nameOfCSGNavRouteMemoryResponseEvent[] __asm__("s_09401960");
CHBEventCreator createCSGNavRouteMemoryResponseEvent __asm__("FUN_0817e8d4");

CHBEventType typeOfCSGNavRouteMemoryResponseEvent(nameOfCSGNavRouteMemoryResponseEvent);
CHBSerializationID idOfCSGNavRouteMemoryResponseEvent(nameOfCSGNavRouteMemoryResponseEvent, createCSGNavRouteMemoryResponseEvent);
