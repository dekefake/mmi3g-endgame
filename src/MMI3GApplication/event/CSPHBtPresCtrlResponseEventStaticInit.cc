/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHBtPresCtrlResponseEvent=0x0913aa04 _GLOBAL__I_typeOfCSPHBtPresCtrlResponseEvent=0x0913a9e8 _Z41__static_initialization_and_destruction_0ii=0x0913a950 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHBtPresCtrlResponseEvent=0x09d8043c typeOfCSPHBtPresCtrlResponseEvent=0x09d80448 */
#include "CHBEventType.h"

extern const char nameOfCSPHBtPresCtrlResponseEvent[] __asm__("s_099d2f24");
CHBEventCreator createCSPHBtPresCtrlResponseEvent __asm__("FUN_0913a8d8");

CHBEventType typeOfCSPHBtPresCtrlResponseEvent(nameOfCSPHBtPresCtrlResponseEvent);
CHBSerializationID idOfCSPHBtPresCtrlResponseEvent(nameOfCSPHBtPresCtrlResponseEvent, createCSPHBtPresCtrlResponseEvent);
