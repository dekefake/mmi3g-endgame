/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGTmcWndCmdResponseEvent=0x080eede0 _GLOBAL__I_typeOfCSGTmcWndCmdResponseEvent=0x080eedc4 _Z41__static_initialization_and_destruction_0ii=0x080eed2c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGTmcWndCmdResponseEvent=0x09a6ca88 typeOfCSGTmcWndCmdResponseEvent=0x09a6ca94 */
#include "CHBEventType.h"

extern const char nameOfCSGTmcWndCmdResponseEvent[] __asm__("s_093e6794");
CHBEventCreator createCSGTmcWndCmdResponseEvent __asm__("FUN_080eeba8");

CHBEventType typeOfCSGTmcWndCmdResponseEvent(nameOfCSGTmcWndCmdResponseEvent);
CHBSerializationID idOfCSGTmcWndCmdResponseEvent(nameOfCSGTmcWndCmdResponseEvent, createCSGTmcWndCmdResponseEvent);
