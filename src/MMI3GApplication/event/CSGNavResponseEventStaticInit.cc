/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGNavResponseEvent=0x0810c390 _GLOBAL__I_typeOfCSGNavResponseEvent=0x0810c374 _Z41__static_initialization_and_destruction_0ii=0x0810c2dc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGNavResponseEvent=0x09a6cbac typeOfCSGNavResponseEvent=0x09a6cbb8 */
#include "CHBEventType.h"

extern const char nameOfCSGNavResponseEvent[] __asm__("s_093e8c60");
CHBEventCreator createCSGNavResponseEvent __asm__("FUN_0810b77c");

CHBEventType typeOfCSGNavResponseEvent(nameOfCSGNavResponseEvent);
CHBSerializationID idOfCSGNavResponseEvent(nameOfCSGNavResponseEvent, createCSGNavResponseEvent);
