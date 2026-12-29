/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHBrowserResponseEvent=0x0913f52c _GLOBAL__I_typeOfCSPHBrowserResponseEvent=0x0913f510 _Z41__static_initialization_and_destruction_0ii=0x0913f478 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHBrowserResponseEvent=0x09d804dc typeOfCSPHBrowserResponseEvent=0x09d804e8 */
#include "CHBEventType.h"

extern const char nameOfCSPHBrowserResponseEvent[] __asm__("s_099d3490");
CHBEventCreator createCSPHBrowserResponseEvent __asm__("FUN_0913f31c");

CHBEventType typeOfCSPHBrowserResponseEvent(nameOfCSPHBrowserResponseEvent);
CHBSerializationID idOfCSPHBrowserResponseEvent(nameOfCSPHBrowserResponseEvent, createCSPHBrowserResponseEvent);
