/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMmeRequestEvent=0x084677e0 _GLOBAL__I_typeOfCSGMmeRequestEvent=0x084677c4 _Z41__static_initialization_and_destruction_0ii=0x0846772c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGMmeRequestEvent=0x09cdc728 typeOfCSGMmeRequestEvent=0x09cdc734 */
#include "CHBEventType.h"

extern const char nameOfCSGMmeRequestEvent[] __asm__("s_0951d258");
CHBEventCreator createCSGMmeRequestEvent __asm__("FUN_084676f4");

CHBEventType typeOfCSGMmeRequestEvent(nameOfCSGMmeRequestEvent);
CHBSerializationID idOfCSGMmeRequestEvent(nameOfCSGMmeRequestEvent, createCSGMmeRequestEvent);
