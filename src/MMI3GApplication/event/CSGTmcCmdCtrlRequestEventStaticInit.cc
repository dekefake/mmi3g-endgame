/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGTmcCmdCtrlRequestEvent=0x080f3fa8 _GLOBAL__I_typeOfCSGTmcCmdCtrlRequestEvent=0x080f3f8c _Z41__static_initialization_and_destruction_0ii=0x080f3ef4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGTmcCmdCtrlRequestEvent=0x09a6cb38 typeOfCSGTmcCmdCtrlRequestEvent=0x09a6cb44 */
#include "CHBEventType.h"

extern const char nameOfCSGTmcCmdCtrlRequestEvent[] __asm__("s_093e6d4c");
CHBEventCreator createCSGTmcCmdCtrlRequestEvent __asm__("FUN_080f3ebc");

CHBEventType typeOfCSGTmcCmdCtrlRequestEvent(nameOfCSGTmcCmdCtrlRequestEvent);
CHBSerializationID idOfCSGTmcCmdCtrlRequestEvent(nameOfCSGTmcCmdCtrlRequestEvent, createCSGTmcCmdCtrlRequestEvent);
