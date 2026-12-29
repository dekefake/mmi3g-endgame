/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHBthsHmiCtrlResponseEvent=0x091414b8 _GLOBAL__I_typeOfCSPHBthsHmiCtrlResponseEvent=0x0914149c _Z41__static_initialization_and_destruction_0ii=0x09141404 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHBthsHmiCtrlResponseEvent=0x09d8052c typeOfCSPHBthsHmiCtrlResponseEvent=0x09d80538 */
#include "CHBEventType.h"

extern const char nameOfCSPHBthsHmiCtrlResponseEvent[] __asm__("s_099d3658");
CHBEventCreator createCSPHBthsHmiCtrlResponseEvent __asm__("FUN_0914138c");

CHBEventType typeOfCSPHBthsHmiCtrlResponseEvent(nameOfCSPHBthsHmiCtrlResponseEvent);
CHBSerializationID idOfCSPHBthsHmiCtrlResponseEvent(nameOfCSPHBthsHmiCtrlResponseEvent, createCSPHBthsHmiCtrlResponseEvent);
