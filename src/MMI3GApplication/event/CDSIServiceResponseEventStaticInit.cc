/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCDSIServiceResponseEvent=0x08703b00 _GLOBAL__I_typeOfCDSIServiceResponseEvent=0x08703ae4 _Z41__static_initialization_and_destruction_0ii=0x08703a4c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCDSIServiceResponseEvent=0x09cf6214 typeOfCDSIServiceResponseEvent=0x09cf6220 */
#include "CHBEventType.h"

extern const char nameOfCDSIServiceResponseEvent[] __asm__("s_095d6a70");
CHBEventCreator createCDSIServiceResponseEvent __asm__("FUN_087039d4");

CHBEventType typeOfCDSIServiceResponseEvent(nameOfCDSIServiceResponseEvent);
CHBSerializationID idOfCDSIServiceResponseEvent(nameOfCDSIServiceResponseEvent, createCDSIServiceResponseEvent);
