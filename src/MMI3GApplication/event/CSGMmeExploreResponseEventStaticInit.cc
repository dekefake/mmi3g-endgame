/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMmeExploreResponseEvent=0x08455290 _GLOBAL__I_typeOfCSGMmeExploreResponseEvent=0x08455274 _Z41__static_initialization_and_destruction_0ii=0x084551dc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGMmeExploreResponseEvent=0x09cdc538 typeOfCSGMmeExploreResponseEvent=0x09cdc544 */
#include "CHBEventType.h"

extern const char nameOfCSGMmeExploreResponseEvent[] __asm__("s_0951c334");
CHBEventCreator createCSGMmeExploreResponseEvent __asm__("FUN_084550ac");

CHBEventType typeOfCSGMmeExploreResponseEvent(nameOfCSGMmeExploreResponseEvent);
CHBSerializationID idOfCSGMmeExploreResponseEvent(nameOfCSGMmeExploreResponseEvent, createCSGMmeExploreResponseEvent);
