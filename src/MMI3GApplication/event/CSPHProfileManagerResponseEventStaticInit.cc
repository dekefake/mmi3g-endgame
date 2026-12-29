/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHProfileManagerResponseEvent=0x091a16a4 _GLOBAL__I_typeOfCSPHProfileManagerResponseEvent=0x091a1688 _Z41__static_initialization_and_destruction_0ii=0x091a15f0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHProfileManagerResponseEvent=0x09d81024 typeOfCSPHProfileManagerResponseEvent=0x09d81030 */
#include "CHBEventType.h"

extern const char nameOfCSPHProfileManagerResponseEvent[] __asm__("s_099d8e70");
CHBEventCreator createCSPHProfileManagerResponseEvent __asm__("FUN_091a1494");

CHBEventType typeOfCSPHProfileManagerResponseEvent(nameOfCSPHProfileManagerResponseEvent);
CHBSerializationID idOfCSPHProfileManagerResponseEvent(nameOfCSPHProfileManagerResponseEvent, createCSPHProfileManagerResponseEvent);
