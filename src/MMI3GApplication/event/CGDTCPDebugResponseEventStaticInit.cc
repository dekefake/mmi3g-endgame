/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGDTCPDebugResponseEvent=0x0844f3f0 _GLOBAL__I_typeOfCGDTCPDebugResponseEvent=0x0844f3d4 _Z41__static_initialization_and_destruction_0ii=0x0844f33c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCGDTCPDebugResponseEvent=0x09cdc448 typeOfCGDTCPDebugResponseEvent=0x09cdc454 */
#include "CHBEventType.h"

extern const char nameOfCGDTCPDebugResponseEvent[] __asm__("s_0951bbfc");
CHBEventCreator createCGDTCPDebugResponseEvent __asm__("FUN_0844f2c4");

CHBEventType typeOfCGDTCPDebugResponseEvent(nameOfCGDTCPDebugResponseEvent);
CHBSerializationID idOfCGDTCPDebugResponseEvent(nameOfCGDTCPDebugResponseEvent, createCGDTCPDebugResponseEvent);
