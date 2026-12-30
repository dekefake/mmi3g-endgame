/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCNavPositioningRequestEvent=0x081d7c3c _GLOBAL__I_typeOfCSNCNavPositioningRequestEvent=0x081d7c20 _Z41__static_initialization_and_destruction_0ii=0x081d7b88 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSNCNavPositioningRequestEvent=0x09a7621c typeOfCSNCNavPositioningRequestEvent=0x09a76228 */
#include "CHBEventType.h"

extern const char nameOfCSNCNavPositioningRequestEvent[] __asm__("s_0940f230");
CHBEventCreator createCSNCNavPositioningRequestEvent __asm__("FUN_081d7b50");

CHBEventType typeOfCSNCNavPositioningRequestEvent(nameOfCSNCNavPositioningRequestEvent);
CHBSerializationID idOfCSNCNavPositioningRequestEvent(nameOfCSNCNavPositioningRequestEvent, createCSNCNavPositioningRequestEvent);
