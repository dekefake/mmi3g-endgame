/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGDriveResponseEvent=0x0844e138 _GLOBAL__I_typeOfCSGDriveResponseEvent=0x0844e11c _Z41__static_initialization_and_destruction_0ii=0x0844e084 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGDriveResponseEvent=0x09cdc3f8 typeOfCSGDriveResponseEvent=0x09cdc404 */
#include "CHBEventType.h"

extern const char nameOfCSGDriveResponseEvent[] __asm__("s_0951ba4c");
CHBEventCreator createCSGDriveResponseEvent __asm__("FUN_0844dee8");

CHBEventType typeOfCSGDriveResponseEvent(nameOfCSGDriveResponseEvent);
CHBSerializationID idOfCSGDriveResponseEvent(nameOfCSGDriveResponseEvent, createCSGDriveResponseEvent);
