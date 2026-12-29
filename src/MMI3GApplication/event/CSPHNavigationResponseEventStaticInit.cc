/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHNavigationResponseEvent=0x087177d0 _GLOBAL__I_typeOfCSPHNavigationResponseEvent=0x087177b4 _Z41__static_initialization_and_destruction_0ii=0x0871771c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHNavigationResponseEvent=0x09cf63f0 typeOfCSPHNavigationResponseEvent=0x09cf63fc */
#include "CHBEventType.h"

extern const char nameOfCSPHNavigationResponseEvent[] __asm__("s_095d80a8");
CHBEventCreator createCSPHNavigationResponseEvent __asm__("FUN_08716df0");

CHBEventType typeOfCSPHNavigationResponseEvent(nameOfCSPHNavigationResponseEvent);
CHBSerializationID idOfCSPHNavigationResponseEvent(nameOfCSPHNavigationResponseEvent, createCSPHNavigationResponseEvent);
