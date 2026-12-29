/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHBrowserRequestEvent=0x0913f978 _GLOBAL__I_typeOfCSPHBrowserRequestEvent=0x0913f95c _Z41__static_initialization_and_destruction_0ii=0x0913f8c4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHBrowserRequestEvent=0x09d804ec typeOfCSPHBrowserRequestEvent=0x09d804f8 */
#include "CHBEventType.h"

extern const char nameOfCSPHBrowserRequestEvent[] __asm__("s_099d34d8");
CHBEventCreator createCSPHBrowserRequestEvent __asm__("FUN_0913f88c");

CHBEventType typeOfCSPHBrowserRequestEvent(nameOfCSPHBrowserRequestEvent);
CHBSerializationID idOfCSPHBrowserRequestEvent(nameOfCSPHBrowserRequestEvent, createCSPHBrowserRequestEvent);
