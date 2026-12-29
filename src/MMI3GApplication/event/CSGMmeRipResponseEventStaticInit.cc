/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMmeRipResponseEvent=0x0845d6f4 _GLOBAL__I_typeOfCSGMmeRipResponseEvent=0x0845d6d8 _Z41__static_initialization_and_destruction_0ii=0x0845d640 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGMmeRipResponseEvent=0x09cdc628 typeOfCSGMmeRipResponseEvent=0x09cdc634 */
#include "CHBEventType.h"

extern const char nameOfCSGMmeRipResponseEvent[] __asm__("s_0951ca00");
CHBEventCreator createCSGMmeRipResponseEvent __asm__("FUN_0845d5c8");

CHBEventType typeOfCSGMmeRipResponseEvent(nameOfCSGMmeRipResponseEvent);
CHBSerializationID idOfCSGMmeRipResponseEvent(nameOfCSGMmeRipResponseEvent, createCSGMmeRipResponseEvent);
