/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGDriveControlResponseEvent=0x0844b2b0 _GLOBAL__I_typeOfCSGDriveControlResponseEvent=0x0844b294 _Z41__static_initialization_and_destruction_0ii=0x0844b1fc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGDriveControlResponseEvent=0x09cdc3a8 typeOfCSGDriveControlResponseEvent=0x09cdc3b4 */
#include "CHBEventType.h"

extern const char nameOfCSGDriveControlResponseEvent[] __asm__("s_0951b800");
CHBEventCreator createCSGDriveControlResponseEvent __asm__("FUN_0844b184");

CHBEventType typeOfCSGDriveControlResponseEvent(nameOfCSGDriveControlResponseEvent);
CHBSerializationID idOfCSGDriveControlResponseEvent(nameOfCSGDriveControlResponseEvent, createCSGDriveControlResponseEvent);
