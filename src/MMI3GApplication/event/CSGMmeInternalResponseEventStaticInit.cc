/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMmeInternalResponseEvent=0x084534f4 _GLOBAL__I_typeOfCSGMmeInternalResponseEvent=0x084534d8 _Z41__static_initialization_and_destruction_0ii=0x08453440 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGMmeInternalResponseEvent=0x09cdc4e8 typeOfCSGMmeInternalResponseEvent=0x09cdc4f4 */
#include "CHBEventType.h"

extern const char nameOfCSGMmeInternalResponseEvent[] __asm__("s_0951c0d8");
CHBEventCreator createCSGMmeInternalResponseEvent __asm__("FUN_084533c8");

CHBEventType typeOfCSGMmeInternalResponseEvent(nameOfCSGMmeInternalResponseEvent);
CHBSerializationID idOfCSGMmeInternalResponseEvent(nameOfCSGMmeInternalResponseEvent, createCSGMmeInternalResponseEvent);
