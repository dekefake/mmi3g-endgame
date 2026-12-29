/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGNavRequestEvent=0x0810d518 _GLOBAL__I_typeOfCSGNavRequestEvent=0x0810d4fc _Z41__static_initialization_and_destruction_0ii=0x0810d464 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGNavRequestEvent=0x09a6cbbc typeOfCSGNavRequestEvent=0x09a6cbc8 */
#include "CHBEventType.h"

extern const char nameOfCSGNavRequestEvent[] __asm__("s_093e8cb4");
CHBEventCreator createCSGNavRequestEvent __asm__("FUN_0810d42c");

CHBEventType typeOfCSGNavRequestEvent(nameOfCSGNavRequestEvent);
CHBSerializationID idOfCSGNavRequestEvent(nameOfCSGNavRequestEvent, createCSGNavRequestEvent);
