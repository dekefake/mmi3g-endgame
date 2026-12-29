/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGNavRouteMemoryRequestEvent=0x0817f0f0 _GLOBAL__I_typeOfCSGNavRouteMemoryRequestEvent=0x0817f0d4 _Z41__static_initialization_and_destruction_0ii=0x0817f03c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGNavRouteMemoryRequestEvent=0x09a6dd58 typeOfCSGNavRouteMemoryRequestEvent=0x09a6dd64 */
#include "CHBEventType.h"

extern const char nameOfCSGNavRouteMemoryRequestEvent[] __asm__("s_094019cc");
CHBEventCreator createCSGNavRouteMemoryRequestEvent __asm__("FUN_0817f004");

CHBEventType typeOfCSGNavRouteMemoryRequestEvent(nameOfCSGNavRouteMemoryRequestEvent);
CHBSerializationID idOfCSGNavRouteMemoryRequestEvent(nameOfCSGNavRouteMemoryRequestEvent, createCSGNavRouteMemoryRequestEvent);
