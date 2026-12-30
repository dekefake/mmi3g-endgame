/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHSMSResponseEvent=0x091a99dc _GLOBAL__I_typeOfCSPHSMSResponseEvent=0x091a99c0 _Z41__static_initialization_and_destruction_0ii=0x091a9928 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHSMSResponseEvent=0x09d8111c typeOfCSPHSMSResponseEvent=0x09d81128 */
#include "CHBEventType.h"

extern const char nameOfCSPHSMSResponseEvent[] __asm__("s_099d96a0");
CHBEventCreator createCSPHSMSResponseEvent __asm__("FUN_091a9780");

CHBEventType typeOfCSPHSMSResponseEvent(nameOfCSPHSMSResponseEvent);
CHBSerializationID idOfCSPHSMSResponseEvent(nameOfCSPHSMSResponseEvent, createCSPHSMSResponseEvent);
