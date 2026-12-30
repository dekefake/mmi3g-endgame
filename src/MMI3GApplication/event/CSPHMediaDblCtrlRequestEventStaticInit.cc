/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHMediaDblCtrlRequestEvent=0x0918af60 _GLOBAL__I_typeOfCSPHMediaDblCtrlRequestEvent=0x0918af44 _Z41__static_initialization_and_destruction_0ii=0x0918aeac _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHMediaDblCtrlRequestEvent=0x09d80ce4 typeOfCSPHMediaDblCtrlRequestEvent=0x09d80cf0 */
#include "CHBEventType.h"

extern const char nameOfCSPHMediaDblCtrlRequestEvent[] __asm__("s_099d754c");
CHBEventCreator createCSPHMediaDblCtrlRequestEvent __asm__("FUN_0918ae74");

CHBEventType typeOfCSPHMediaDblCtrlRequestEvent(nameOfCSPHMediaDblCtrlRequestEvent);
CHBSerializationID idOfCSPHMediaDblCtrlRequestEvent(nameOfCSPHMediaDblCtrlRequestEvent, createCSPHMediaDblCtrlRequestEvent);
