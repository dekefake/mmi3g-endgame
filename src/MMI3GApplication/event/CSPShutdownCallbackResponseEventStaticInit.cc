/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPShutdownCallbackResponseEvent=0x091ca40c _GLOBAL__I_typeOfCSPShutdownCallbackResponseEvent=0x091ca3f0 _Z41__static_initialization_and_destruction_0ii=0x091ca358 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPShutdownCallbackResponseEvent=0x09d814f0 typeOfCSPShutdownCallbackResponseEvent=0x09d814fc */
#include "CHBEventType.h"

extern const char nameOfCSPShutdownCallbackResponseEvent[] __asm__("s_099db418");
CHBEventCreator createCSPShutdownCallbackResponseEvent __asm__("FUN_091ca2e0");

CHBEventType typeOfCSPShutdownCallbackResponseEvent(nameOfCSPShutdownCallbackResponseEvent);
CHBSerializationID idOfCSPShutdownCallbackResponseEvent(nameOfCSPShutdownCallbackResponseEvent, createCSPShutdownCallbackResponseEvent);
