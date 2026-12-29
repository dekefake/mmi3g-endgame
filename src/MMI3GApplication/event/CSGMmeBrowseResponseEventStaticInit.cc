/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMmeBrowseResponseEvent=0x0845f788 _GLOBAL__I_typeOfCSGMmeBrowseResponseEvent=0x0845f76c _Z41__static_initialization_and_destruction_0ii=0x0845f6d4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGMmeBrowseResponseEvent=0x09cdc678 typeOfCSGMmeBrowseResponseEvent=0x09cdc684 */
#include "CHBEventType.h"

extern const char nameOfCSGMmeBrowseResponseEvent[] __asm__("s_0951cc00");
CHBEventCreator createCSGMmeBrowseResponseEvent __asm__("FUN_0845f65c");

CHBEventType typeOfCSGMmeBrowseResponseEvent(nameOfCSGMmeBrowseResponseEvent);
CHBSerializationID idOfCSGMmeBrowseResponseEvent(nameOfCSGMmeBrowseResponseEvent, createCSGMmeBrowseResponseEvent);
