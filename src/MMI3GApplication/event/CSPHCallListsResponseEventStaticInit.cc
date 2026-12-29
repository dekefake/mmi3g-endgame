/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHCallListsResponseEvent=0x09143d14 _GLOBAL__I_typeOfCSPHCallListsResponseEvent=0x09143cf8 _Z41__static_initialization_and_destruction_0ii=0x09143c60 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHCallListsResponseEvent=0x09d8057c typeOfCSPHCallListsResponseEvent=0x09d80588 */
#include "CHBEventType.h"

extern const char nameOfCSPHCallListsResponseEvent[] __asm__("s_099d38e0");
CHBEventCreator createCSPHCallListsResponseEvent __asm__("FUN_09143af4");

CHBEventType typeOfCSPHCallListsResponseEvent(nameOfCSPHCallListsResponseEvent);
CHBSerializationID idOfCSPHCallListsResponseEvent(nameOfCSPHCallListsResponseEvent, createCSPHCallListsResponseEvent);
