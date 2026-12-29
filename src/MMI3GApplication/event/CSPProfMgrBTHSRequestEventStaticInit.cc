/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPProfMgrBTHSRequestEvent=0x091d26dc _GLOBAL__I_typeOfCSPProfMgrBTHSRequestEvent=0x091d26c0 _Z41__static_initialization_and_destruction_0ii=0x091d2628 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPProfMgrBTHSRequestEvent=0x09d81640 typeOfCSPProfMgrBTHSRequestEvent=0x09d8164c */
#include "CHBEventType.h"

extern const char nameOfCSPProfMgrBTHSRequestEvent[] __asm__("s_099dbf04");
CHBEventCreator createCSPProfMgrBTHSRequestEvent __asm__("FUN_091d25f0");

CHBEventType typeOfCSPProfMgrBTHSRequestEvent(nameOfCSPProfMgrBTHSRequestEvent);
CHBSerializationID idOfCSPProfMgrBTHSRequestEvent(nameOfCSPProfMgrBTHSRequestEvent, createCSPProfMgrBTHSRequestEvent);
