/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCWPNavigationResponseEvent=0x081e0ff0 _GLOBAL__I_typeOfCSNCWPNavigationResponseEvent=0x081e0fd4 _Z41__static_initialization_and_destruction_0ii=0x081e0f3c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSNCWPNavigationResponseEvent=0x09a76388 typeOfCSNCWPNavigationResponseEvent=0x09a76394 */
#include "CHBEventType.h"

extern const char nameOfCSNCWPNavigationResponseEvent[] __asm__("s_0940fcbc");
CHBEventCreator createCSNCWPNavigationResponseEvent __asm__("FUN_081e0bd8");

CHBEventType typeOfCSNCWPNavigationResponseEvent(nameOfCSNCWPNavigationResponseEvent);
CHBSerializationID idOfCSNCWPNavigationResponseEvent(nameOfCSNCWPNavigationResponseEvent, createCSNCWPNavigationResponseEvent);
