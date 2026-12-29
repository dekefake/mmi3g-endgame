/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCMapPresCtrlHelperResponseEvent=0x090713fc _GLOBAL__I_typeOfCMapPresCtrlHelperResponseEvent=0x090713e0 _Z41__static_initialization_and_destruction_0ii=0x09071348 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCMapPresCtrlHelperResponseEvent=0x09d7e21c typeOfCMapPresCtrlHelperResponseEvent=0x09d7e228 */
#include "CHBEventType.h"

extern const char nameOfCMapPresCtrlHelperResponseEvent[] __asm__("s_0998c398");
CHBEventCreator createCMapPresCtrlHelperResponseEvent __asm__("FUN_09071224");

CHBEventType typeOfCMapPresCtrlHelperResponseEvent(nameOfCMapPresCtrlHelperResponseEvent);
CHBSerializationID idOfCMapPresCtrlHelperResponseEvent(nameOfCMapPresCtrlHelperResponseEvent, createCMapPresCtrlHelperResponseEvent);
