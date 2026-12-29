/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGDriveControlRequestEvent=0x0844b5f4 _GLOBAL__I_typeOfCSGDriveControlRequestEvent=0x0844b5d8 _Z41__static_initialization_and_destruction_0ii=0x0844b540 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGDriveControlRequestEvent=0x09cdc3b8 typeOfCSGDriveControlRequestEvent=0x09cdc3c4 */
#include "CHBEventType.h"

extern const char nameOfCSGDriveControlRequestEvent[] __asm__("s_0951b84c");
CHBEventCreator createCSGDriveControlRequestEvent __asm__("FUN_0844b508");

CHBEventType typeOfCSGDriveControlRequestEvent(nameOfCSGDriveControlRequestEvent);
CHBSerializationID idOfCSGDriveControlRequestEvent(nameOfCSGDriveControlRequestEvent, createCSGDriveControlRequestEvent);
