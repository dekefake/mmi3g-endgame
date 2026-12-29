/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHSMSRequestEvent=0x091a9e58 _GLOBAL__I_typeOfCSPHSMSRequestEvent=0x091a9e3c _Z41__static_initialization_and_destruction_0ii=0x091a9da4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHSMSRequestEvent=0x09d8112c typeOfCSPHSMSRequestEvent=0x09d81138 */
#include "CHBEventType.h"

extern const char nameOfCSPHSMSRequestEvent[] __asm__("s_099d96e4");
CHBEventCreator createCSPHSMSRequestEvent __asm__("FUN_091a9d6c");

CHBEventType typeOfCSPHSMSRequestEvent(nameOfCSPHSMSRequestEvent);
CHBSerializationID idOfCSPHSMSRequestEvent(nameOfCSPHSMSRequestEvent, createCSPHSMSRequestEvent);
