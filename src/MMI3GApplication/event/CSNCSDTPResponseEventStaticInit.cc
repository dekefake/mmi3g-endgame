/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCSDTPResponseEvent=0x08e4cb54 _GLOBAL__I_typeOfCSNCSDTPResponseEvent=0x08e4cb38 _Z41__static_initialization_and_destruction_0ii=0x08e4caa0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSNCSDTPResponseEvent=0x09d112dc typeOfCSNCSDTPResponseEvent=0x09d112e8 */
#include "CHBEventType.h"

extern const char nameOfCSNCSDTPResponseEvent[] __asm__("s_0986c9b4");
CHBEventCreator createCSNCSDTPResponseEvent __asm__("FUN_08e4ca68");

CHBEventType typeOfCSNCSDTPResponseEvent(nameOfCSNCSDTPResponseEvent);
CHBSerializationID idOfCSNCSDTPResponseEvent(nameOfCSNCSDTPResponseEvent, createCSNCSDTPResponseEvent);
