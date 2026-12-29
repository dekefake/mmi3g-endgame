/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGTmcCmdCtrlResponseEvent=0x080f3bc0 _GLOBAL__I_typeOfCSGTmcCmdCtrlResponseEvent=0x080f3ba4 _Z41__static_initialization_and_destruction_0ii=0x080f3b0c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGTmcCmdCtrlResponseEvent=0x09a6cb28 typeOfCSGTmcCmdCtrlResponseEvent=0x09a6cb34 */
#include "CHBEventType.h"

extern const char nameOfCSGTmcCmdCtrlResponseEvent[] __asm__("s_093e6ce8");
CHBEventCreator createCSGTmcCmdCtrlResponseEvent __asm__("FUN_080f39a8");

CHBEventType typeOfCSGTmcCmdCtrlResponseEvent(nameOfCSGTmcCmdCtrlResponseEvent);
CHBSerializationID idOfCSGTmcCmdCtrlResponseEvent(nameOfCSGTmcCmdCtrlResponseEvent, createCSGTmcCmdCtrlResponseEvent);
