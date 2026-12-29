/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGDTCPResponseEvent=0x084522e0 _GLOBAL__I_typeOfCGDTCPResponseEvent=0x084522c4 _Z41__static_initialization_and_destruction_0ii=0x0845222c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCGDTCPResponseEvent=0x09cdc498 typeOfCGDTCPResponseEvent=0x09cdc4a4 */
#include "CHBEventType.h"

extern const char nameOfCGDTCPResponseEvent[] __asm__("s_0951bf44");
CHBEventCreator createCGDTCPResponseEvent __asm__("FUN_084521b4");

CHBEventType typeOfCGDTCPResponseEvent(nameOfCGDTCPResponseEvent);
CHBSerializationID idOfCGDTCPResponseEvent(nameOfCGDTCPResponseEvent, createCGDTCPResponseEvent);
