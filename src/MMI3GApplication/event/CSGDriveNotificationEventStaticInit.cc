/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGDriveNotificationEvent=0x0844d7d0 _GLOBAL__I_typeOfCSGDriveNotificationEvent=0x0844d7b4 _Z41__static_initialization_and_destruction_0ii=0x0844d750 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSGDriveNotificationEvent=0x09cdc3f4 */
#include "CHBEventType.h"

extern const char nameOfCSGDriveNotificationEvent[] __asm__("s_0951b9e8");

CHBEventType typeOfCSGDriveNotificationEvent(nameOfCSGDriveNotificationEvent);
