/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMmeInternalRequestEvent=0x084537e0 _GLOBAL__I_typeOfCSGMmeInternalRequestEvent=0x084537c4 _Z41__static_initialization_and_destruction_0ii=0x0845372c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGMmeInternalRequestEvent=0x09cdc4f8 typeOfCSGMmeInternalRequestEvent=0x09cdc504 */
#include "CHBEventType.h"

extern const char nameOfCSGMmeInternalRequestEvent[] __asm__("s_0951c120");
CHBEventCreator createCSGMmeInternalRequestEvent __asm__("FUN_084536f4");

CHBEventType typeOfCSGMmeInternalRequestEvent(nameOfCSGMmeInternalRequestEvent);
CHBSerializationID idOfCSGMmeInternalRequestEvent(nameOfCSGMmeInternalRequestEvent, createCSGMmeInternalRequestEvent);
