/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMmeExploreRequestEvent=0x08455650 _GLOBAL__I_typeOfCSGMmeExploreRequestEvent=0x08455634 _Z41__static_initialization_and_destruction_0ii=0x0845559c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGMmeExploreRequestEvent=0x09cdc548 typeOfCSGMmeExploreRequestEvent=0x09cdc554 */
#include "CHBEventType.h"

extern const char nameOfCSGMmeExploreRequestEvent[] __asm__("s_0951c37c");
CHBEventCreator createCSGMmeExploreRequestEvent __asm__("FUN_08455564");

CHBEventType typeOfCSGMmeExploreRequestEvent(nameOfCSGMmeExploreRequestEvent);
CHBSerializationID idOfCSGMmeExploreRequestEvent(nameOfCSGMmeExploreRequestEvent, createCSGMmeExploreRequestEvent);
