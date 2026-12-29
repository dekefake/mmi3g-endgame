/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMmeDBResponseEvent=0x08456e78 _GLOBAL__I_typeOfCSGMmeDBResponseEvent=0x08456e5c _Z41__static_initialization_and_destruction_0ii=0x08456dc4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGMmeDBResponseEvent=0x09cdc588 typeOfCSGMmeDBResponseEvent=0x09cdc594 */
#include "CHBEventType.h"

extern const char nameOfCSGMmeDBResponseEvent[] __asm__("s_0951c500");
CHBEventCreator createCSGMmeDBResponseEvent __asm__("FUN_08456d4c");

CHBEventType typeOfCSGMmeDBResponseEvent(nameOfCSGMmeDBResponseEvent);
CHBSerializationID idOfCSGMmeDBResponseEvent(nameOfCSGMmeDBResponseEvent, createCSGMmeDBResponseEvent);
