/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCDSIServiceRequestEvent=0x08703db0 _GLOBAL__I_typeOfCDSIServiceRequestEvent=0x08703d94 _Z41__static_initialization_and_destruction_0ii=0x08703cfc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCDSIServiceRequestEvent=0x09cf6224 typeOfCDSIServiceRequestEvent=0x09cf6230 */
#include "CHBEventType.h"

extern const char nameOfCDSIServiceRequestEvent[] __asm__("s_095d6ab8");
CHBEventCreator createCDSIServiceRequestEvent __asm__("FUN_08703cc4");

CHBEventType typeOfCDSIServiceRequestEvent(nameOfCDSIServiceRequestEvent);
CHBSerializationID idOfCDSIServiceRequestEvent(nameOfCDSIServiceRequestEvent, createCDSIServiceRequestEvent);
