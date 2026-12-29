/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPProfMgrBTHSResponseEvent=0x091d24c4 _GLOBAL__I_typeOfCSPProfMgrBTHSResponseEvent=0x091d24a8 _Z41__static_initialization_and_destruction_0ii=0x091d2410 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPProfMgrBTHSResponseEvent=0x09d81630 typeOfCSPProfMgrBTHSResponseEvent=0x09d8163c */
#include "CHBEventType.h"

extern const char nameOfCSPProfMgrBTHSResponseEvent[] __asm__("s_099dbebc");
CHBEventCreator createCSPProfMgrBTHSResponseEvent __asm__("FUN_091d2308");

CHBEventType typeOfCSPProfMgrBTHSResponseEvent(nameOfCSPProfMgrBTHSResponseEvent);
CHBSerializationID idOfCSPProfMgrBTHSResponseEvent(nameOfCSPProfMgrBTHSResponseEvent, createCSPProfMgrBTHSResponseEvent);
