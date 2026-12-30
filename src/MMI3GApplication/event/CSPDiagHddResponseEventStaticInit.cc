/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPDiagHddResponseEvent=0x085f2c88 _GLOBAL__I_typeOfCSPDiagHddResponseEvent=0x085f2c6c _Z41__static_initialization_and_destruction_0ii=0x085f2bd4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPDiagHddResponseEvent=0x09ce2808 typeOfCSPDiagHddResponseEvent=0x09ce2814 */
#include "CHBEventType.h"

extern const char nameOfCSPDiagHddResponseEvent[] __asm__("s_0959a23c");
CHBEventCreator createCSPDiagHddResponseEvent __asm__("FUN_085f2b5c");

CHBEventType typeOfCSPDiagHddResponseEvent(nameOfCSPDiagHddResponseEvent);
CHBSerializationID idOfCSPDiagHddResponseEvent(nameOfCSPDiagHddResponseEvent, createCSPDiagHddResponseEvent);
