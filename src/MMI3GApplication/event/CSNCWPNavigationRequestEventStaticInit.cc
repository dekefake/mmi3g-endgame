/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCWPNavigationRequestEvent=0x081e1584 _GLOBAL__I_typeOfCSNCWPNavigationRequestEvent=0x081e1568 _Z41__static_initialization_and_destruction_0ii=0x081e14d0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSNCWPNavigationRequestEvent=0x09a76398 typeOfCSNCWPNavigationRequestEvent=0x09a763a4 */
#include "CHBEventType.h"

extern const char nameOfCSNCWPNavigationRequestEvent[] __asm__("s_0940fd08");
CHBEventCreator createCSNCWPNavigationRequestEvent __asm__("FUN_081e1498");

CHBEventType typeOfCSNCWPNavigationRequestEvent(nameOfCSNCWPNavigationRequestEvent);
CHBSerializationID idOfCSNCWPNavigationRequestEvent(nameOfCSNCWPNavigationRequestEvent, createCSNCWPNavigationRequestEvent);
