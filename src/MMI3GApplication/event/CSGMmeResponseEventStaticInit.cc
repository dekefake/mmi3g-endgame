/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMmeResponseEvent=0x084672b8 _GLOBAL__I_typeOfCSGMmeResponseEvent=0x0846729c _Z41__static_initialization_and_destruction_0ii=0x08467204 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGMmeResponseEvent=0x09cdc718 typeOfCSGMmeResponseEvent=0x09cdc724 */
#include "CHBEventType.h"

extern const char nameOfCSGMmeResponseEvent[] __asm__("s_0951d204");
CHBEventCreator createCSGMmeResponseEvent __asm__("FUN_084671cc");

CHBEventType typeOfCSGMmeResponseEvent(nameOfCSGMmeResponseEvent);
CHBSerializationID idOfCSGMmeResponseEvent(nameOfCSGMmeResponseEvent, createCSGMmeResponseEvent);
