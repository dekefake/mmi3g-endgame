/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGDTCPRequestEvent=0x0845280c _GLOBAL__I_typeOfCGDTCPRequestEvent=0x084527f0 _Z41__static_initialization_and_destruction_0ii=0x08452758 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCGDTCPRequestEvent=0x09cdc4a8 typeOfCGDTCPRequestEvent=0x09cdc4b4 */
#include "CHBEventType.h"

extern const char nameOfCGDTCPRequestEvent[] __asm__("s_0951bf98");
CHBEventCreator createCGDTCPRequestEvent __asm__("FUN_08452720");

CHBEventType typeOfCGDTCPRequestEvent(nameOfCGDTCPRequestEvent);
CHBSerializationID idOfCGDTCPRequestEvent(nameOfCGDTCPRequestEvent, createCGDTCPRequestEvent);
