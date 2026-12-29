/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHBthsHmiCtrlRequestEvent=0x091417cc _GLOBAL__I_typeOfCSPHBthsHmiCtrlRequestEvent=0x091417b0 _Z41__static_initialization_and_destruction_0ii=0x09141718 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHBthsHmiCtrlRequestEvent=0x09d8053c typeOfCSPHBthsHmiCtrlRequestEvent=0x09d80548 */
#include "CHBEventType.h"

extern const char nameOfCSPHBthsHmiCtrlRequestEvent[] __asm__("s_099d36a4");
CHBEventCreator createCSPHBthsHmiCtrlRequestEvent __asm__("FUN_091416e0");

CHBEventType typeOfCSPHBthsHmiCtrlRequestEvent(nameOfCSPHBthsHmiCtrlRequestEvent);
CHBSerializationID idOfCSPHBthsHmiCtrlRequestEvent(nameOfCSPHBthsHmiCtrlRequestEvent, createCSPHBthsHmiCtrlRequestEvent);
