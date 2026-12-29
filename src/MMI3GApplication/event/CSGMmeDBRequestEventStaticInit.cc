/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMmeDBRequestEvent=0x0845728c _GLOBAL__I_typeOfCSGMmeDBRequestEvent=0x08457270 _Z41__static_initialization_and_destruction_0ii=0x084571d8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGMmeDBRequestEvent=0x09cdc598 typeOfCSGMmeDBRequestEvent=0x09cdc5a4 */
#include "CHBEventType.h"

extern const char nameOfCSGMmeDBRequestEvent[] __asm__("s_0951c544");
CHBEventCreator createCSGMmeDBRequestEvent __asm__("FUN_084571a0");

CHBEventType typeOfCSGMmeDBRequestEvent(nameOfCSGMmeDBRequestEvent);
CHBSerializationID idOfCSGMmeDBRequestEvent(nameOfCSGMmeDBRequestEvent, createCSGMmeDBRequestEvent);
