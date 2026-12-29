/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGDriveRequestEvent=0x0844e478 _GLOBAL__I_typeOfCSGDriveRequestEvent=0x0844e45c _Z41__static_initialization_and_destruction_0ii=0x0844e3c4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGDriveRequestEvent=0x09cdc408 typeOfCSGDriveRequestEvent=0x09cdc414 */
#include "CHBEventType.h"

extern const char nameOfCSGDriveRequestEvent[] __asm__("s_0951ba90");
CHBEventCreator createCSGDriveRequestEvent __asm__("FUN_0844e38c");

CHBEventType typeOfCSGDriveRequestEvent(nameOfCSGDriveRequestEvent);
CHBSerializationID idOfCSGDriveRequestEvent(nameOfCSGDriveRequestEvent, createCSGDriveRequestEvent);
