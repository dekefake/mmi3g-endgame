/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHDialupResponseEvent=0x09179988 _GLOBAL__I_typeOfCSPHDialupResponseEvent=0x0917996c _Z41__static_initialization_and_destruction_0ii=0x091798d4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHDialupResponseEvent=0x09d80a54 typeOfCSPHDialupResponseEvent=0x09d80a60 */
#include "CHBEventType.h"

extern const char nameOfCSPHDialupResponseEvent[] __asm__("s_099d60f0");
CHBEventCreator createCSPHDialupResponseEvent __asm__("FUN_0917985c");

CHBEventType typeOfCSPHDialupResponseEvent(nameOfCSPHDialupResponseEvent);
CHBSerializationID idOfCSPHDialupResponseEvent(nameOfCSPHDialupResponseEvent, createCSPHDialupResponseEvent);
