/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGTmcWndCmdRequestEvent=0x080ef2c4 _GLOBAL__I_typeOfCSGTmcWndCmdRequestEvent=0x080ef2a8 _Z41__static_initialization_and_destruction_0ii=0x080ef210 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGTmcWndCmdRequestEvent=0x09a6ca98 typeOfCSGTmcWndCmdRequestEvent=0x09a6caa4 */
#include "CHBEventType.h"

extern const char nameOfCSGTmcWndCmdRequestEvent[] __asm__("s_093e67f4");
CHBEventCreator createCSGTmcWndCmdRequestEvent __asm__("FUN_080ef1d8");

CHBEventType typeOfCSGTmcWndCmdRequestEvent(nameOfCSGTmcWndCmdRequestEvent);
CHBSerializationID idOfCSGTmcWndCmdRequestEvent(nameOfCSGTmcWndCmdRequestEvent, createCSGTmcWndCmdRequestEvent);
