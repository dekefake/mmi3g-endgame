/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMmeDVDRequestEvent=0x0845ac5c _GLOBAL__I_typeOfCSGMmeDVDRequestEvent=0x0845ac40 _Z41__static_initialization_and_destruction_0ii=0x0845aba8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGMmeDVDRequestEvent=0x09cdc5e8 typeOfCSGMmeDVDRequestEvent=0x09cdc5f4 */
#include "CHBEventType.h"

extern const char nameOfCSGMmeDVDRequestEvent[] __asm__("s_0951c7c8");
CHBEventCreator createCSGMmeDVDRequestEvent __asm__("FUN_0845ab70");

CHBEventType typeOfCSGMmeDVDRequestEvent(nameOfCSGMmeDVDRequestEvent);
CHBSerializationID idOfCSGMmeDVDRequestEvent(nameOfCSGMmeDVDRequestEvent, createCSGMmeDVDRequestEvent);
