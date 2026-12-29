/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGDTCPDebugRequestEvent=0x0844f7c4 _GLOBAL__I_typeOfCGDTCPDebugRequestEvent=0x0844f7a8 _Z41__static_initialization_and_destruction_0ii=0x0844f710 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCGDTCPDebugRequestEvent=0x09cdc458 typeOfCGDTCPDebugRequestEvent=0x09cdc464 */
#include "CHBEventType.h"

extern const char nameOfCGDTCPDebugRequestEvent[] __asm__("s_0951bc44");
CHBEventCreator createCGDTCPDebugRequestEvent __asm__("FUN_0844f6d8");

CHBEventType typeOfCGDTCPDebugRequestEvent(nameOfCGDTCPDebugRequestEvent);
CHBSerializationID idOfCGDTCPDebugRequestEvent(nameOfCGDTCPDebugRequestEvent, createCGDTCPDebugRequestEvent);
