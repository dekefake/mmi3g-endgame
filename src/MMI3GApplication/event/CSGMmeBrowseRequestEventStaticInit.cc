/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMmeBrowseRequestEvent=0x0845fad8 _GLOBAL__I_typeOfCSGMmeBrowseRequestEvent=0x0845fabc _Z41__static_initialization_and_destruction_0ii=0x0845fa24 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGMmeBrowseRequestEvent=0x09cdc688 typeOfCSGMmeBrowseRequestEvent=0x09cdc694 */
#include "CHBEventType.h"

extern const char nameOfCSGMmeBrowseRequestEvent[] __asm__("s_0951cc48");
CHBEventCreator createCSGMmeBrowseRequestEvent __asm__("FUN_0845f9ec");

CHBEventType typeOfCSGMmeBrowseRequestEvent(nameOfCSGMmeBrowseRequestEvent);
CHBSerializationID idOfCSGMmeBrowseRequestEvent(nameOfCSGMmeBrowseRequestEvent, createCSGMmeBrowseRequestEvent);
