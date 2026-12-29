/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPShutdownCallbackRequestEvent=0x091ca698 _GLOBAL__I_typeOfCSPShutdownCallbackRequestEvent=0x091ca67c _Z41__static_initialization_and_destruction_0ii=0x091ca5e4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPShutdownCallbackRequestEvent=0x09d81500 typeOfCSPShutdownCallbackRequestEvent=0x09d8150c */
#include "CHBEventType.h"

extern const char nameOfCSPShutdownCallbackRequestEvent[] __asm__("s_099db468");
CHBEventCreator createCSPShutdownCallbackRequestEvent __asm__("FUN_091ca5ac");

CHBEventType typeOfCSPShutdownCallbackRequestEvent(nameOfCSPShutdownCallbackRequestEvent);
CHBSerializationID idOfCSPShutdownCallbackRequestEvent(nameOfCSPShutdownCallbackRequestEvent, createCSPShutdownCallbackRequestEvent);
