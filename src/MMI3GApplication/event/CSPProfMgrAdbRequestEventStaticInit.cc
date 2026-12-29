/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPProfMgrAdbRequestEvent=0x091d0db4 _GLOBAL__I_typeOfCSPProfMgrAdbRequestEvent=0x091d0d98 _Z41__static_initialization_and_destruction_0ii=0x091d0d00 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPProfMgrAdbRequestEvent=0x09d815f0 typeOfCSPProfMgrAdbRequestEvent=0x09d815fc */
#include "CHBEventType.h"

extern const char nameOfCSPProfMgrAdbRequestEvent[] __asm__("s_099dbcd0");
CHBEventCreator createCSPProfMgrAdbRequestEvent __asm__("FUN_091d0cc8");

CHBEventType typeOfCSPProfMgrAdbRequestEvent(nameOfCSPProfMgrAdbRequestEvent);
CHBSerializationID idOfCSPProfMgrAdbRequestEvent(nameOfCSPProfMgrAdbRequestEvent, createCSPProfMgrAdbRequestEvent);
