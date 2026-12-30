/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHNavigationRequestEvent=0x0871892c _GLOBAL__I_typeOfCSPHNavigationRequestEvent=0x08718910 _Z41__static_initialization_and_destruction_0ii=0x08718878 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHNavigationRequestEvent=0x09cf6400 typeOfCSPHNavigationRequestEvent=0x09cf640c */
#include "CHBEventType.h"

extern const char nameOfCSPHNavigationRequestEvent[] __asm__("s_095d810c");
CHBEventCreator createCSPHNavigationRequestEvent __asm__("FUN_08718840");

CHBEventType typeOfCSPHNavigationRequestEvent(nameOfCSPHNavigationRequestEvent);
CHBSerializationID idOfCSPHNavigationRequestEvent(nameOfCSPHNavigationRequestEvent, createCSPHNavigationRequestEvent);
