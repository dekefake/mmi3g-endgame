/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPBTHSPresCtrlRequestEvent=0x091b6988 _GLOBAL__I_typeOfCSPBTHSPresCtrlRequestEvent=0x091b696c _Z41__static_initialization_and_destruction_0ii=0x091b68d4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPBTHSPresCtrlRequestEvent=0x09d81228 typeOfCSPBTHSPresCtrlRequestEvent=0x09d81234 */
#include "CHBEventType.h"

extern const char nameOfCSPBTHSPresCtrlRequestEvent[] __asm__("s_099da00c");
CHBEventCreator createCSPBTHSPresCtrlRequestEvent __asm__("FUN_091b689c");

CHBEventType typeOfCSPBTHSPresCtrlRequestEvent(nameOfCSPBTHSPresCtrlRequestEvent);
CHBSerializationID idOfCSPBTHSPresCtrlRequestEvent(nameOfCSPBTHSPresCtrlRequestEvent, createCSPBTHSPresCtrlRequestEvent);
