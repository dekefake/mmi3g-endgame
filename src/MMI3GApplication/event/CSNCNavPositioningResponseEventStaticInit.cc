/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCNavPositioningResponseEvent=0x081d7870 _GLOBAL__I_typeOfCSNCNavPositioningResponseEvent=0x081d7854 _Z41__static_initialization_and_destruction_0ii=0x081d77bc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSNCNavPositioningResponseEvent=0x09a7620c typeOfCSNCNavPositioningResponseEvent=0x09a76218 */
#include "CHBEventType.h"

extern const char nameOfCSNCNavPositioningResponseEvent[] __asm__("s_0940f1e4");
CHBEventCreator createCSNCNavPositioningResponseEvent __asm__("FUN_081d7744");

CHBEventType typeOfCSNCNavPositioningResponseEvent(nameOfCSNCNavPositioningResponseEvent);
CHBSerializationID idOfCSNCNavPositioningResponseEvent(nameOfCSNCNavPositioningResponseEvent, createCSNCNavPositioningResponseEvent);
