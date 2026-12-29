/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMmeRipRequestEvent=0x0845e134 _GLOBAL__I_typeOfCSGMmeRipRequestEvent=0x0845e118 _Z41__static_initialization_and_destruction_0ii=0x0845e080 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGMmeRipRequestEvent=0x09cdc638 typeOfCSGMmeRipRequestEvent=0x09cdc644 */
#include "CHBEventType.h"

extern const char nameOfCSGMmeRipRequestEvent[] __asm__("s_0951ca5c");
CHBEventCreator createCSGMmeRipRequestEvent __asm__("FUN_0845e048");

CHBEventType typeOfCSGMmeRipRequestEvent(nameOfCSGMmeRipRequestEvent);
CHBSerializationID idOfCSGMmeRipRequestEvent(nameOfCSGMmeRipRequestEvent, createCSGMmeRipRequestEvent);
