/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCNavStatusControlRequestEvent=0x081ce4d8 _GLOBAL__I_typeOfCSNCNavStatusControlRequestEvent=0x081ce4bc _Z41__static_initialization_and_destruction_0ii=0x081ce424 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSNCNavStatusControlRequestEvent=0x09a760ec typeOfCSNCNavStatusControlRequestEvent=0x09a760f8 */
#include "CHBEventType.h"

extern const char nameOfCSNCNavStatusControlRequestEvent[] __asm__("s_0940e910");
CHBEventCreator createCSNCNavStatusControlRequestEvent __asm__("FUN_081ce3ec");

CHBEventType typeOfCSNCNavStatusControlRequestEvent(nameOfCSNCNavStatusControlRequestEvent);
CHBSerializationID idOfCSNCNavStatusControlRequestEvent(nameOfCSNCNavStatusControlRequestEvent, createCSNCNavStatusControlRequestEvent);
