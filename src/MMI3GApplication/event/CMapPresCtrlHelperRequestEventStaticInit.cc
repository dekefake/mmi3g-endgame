/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCMapPresCtrlHelperRequestEvent=0x090717cc _GLOBAL__I_typeOfCMapPresCtrlHelperRequestEvent=0x090717b0 _Z41__static_initialization_and_destruction_0ii=0x09071718 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCMapPresCtrlHelperRequestEvent=0x09d7e22c typeOfCMapPresCtrlHelperRequestEvent=0x09d7e238 */
#include "CHBEventType.h"

extern const char nameOfCMapPresCtrlHelperRequestEvent[] __asm__("s_0998c404");
CHBEventCreator createCMapPresCtrlHelperRequestEvent __asm__("FUN_090716e0");

CHBEventType typeOfCMapPresCtrlHelperRequestEvent(nameOfCMapPresCtrlHelperRequestEvent);
CHBSerializationID idOfCMapPresCtrlHelperRequestEvent(nameOfCMapPresCtrlHelperRequestEvent, createCMapPresCtrlHelperRequestEvent);
