/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPDiagHddRequestEvent=0x085f2e7c _GLOBAL__I_typeOfCSPDiagHddRequestEvent=0x085f2e60 _Z41__static_initialization_and_destruction_0ii=0x085f2dc8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPDiagHddRequestEvent=0x09ce2818 typeOfCSPDiagHddRequestEvent=0x09ce2824 */
#include "CHBEventType.h"

extern const char nameOfCSPDiagHddRequestEvent[] __asm__("s_0959a280");
CHBEventCreator createCSPDiagHddRequestEvent __asm__("FUN_085f2d90");

CHBEventType typeOfCSPDiagHddRequestEvent(nameOfCSPDiagHddRequestEvent);
CHBSerializationID idOfCSPDiagHddRequestEvent(nameOfCSPDiagHddRequestEvent, createCSPDiagHddRequestEvent);
