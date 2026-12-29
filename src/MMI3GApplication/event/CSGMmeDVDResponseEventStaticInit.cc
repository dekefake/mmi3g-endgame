/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMmeDVDResponseEvent=0x0845a848 _GLOBAL__I_typeOfCSGMmeDVDResponseEvent=0x0845a82c _Z41__static_initialization_and_destruction_0ii=0x0845a794 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGMmeDVDResponseEvent=0x09cdc5d8 typeOfCSGMmeDVDResponseEvent=0x09cdc5e4 */
#include "CHBEventType.h"

extern const char nameOfCSGMmeDVDResponseEvent[] __asm__("s_0951c784");
CHBEventCreator createCSGMmeDVDResponseEvent __asm__("FUN_0845a75c");

CHBEventType typeOfCSGMmeDVDResponseEvent(nameOfCSGMmeDVDResponseEvent);
CHBSerializationID idOfCSGMmeDVDResponseEvent(nameOfCSGMmeDVDResponseEvent, createCSGMmeDVDResponseEvent);
