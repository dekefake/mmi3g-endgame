/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGVideoManagementResponseEvent=0x0847f33c _GLOBAL__I_typeOfCSGVideoManagementResponseEvent=0x0847f320 _Z41__static_initialization_and_destruction_0ii=0x0847f288 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGVideoManagementResponseEvent=0x09cdc978 typeOfCSGVideoManagementResponseEvent=0x09cdc984 */
#include "CHBEventType.h"

extern const char nameOfCSGVideoManagementResponseEvent[] __asm__("s_0951e5d8");
CHBEventCreator createCSGVideoManagementResponseEvent __asm__("FUN_0847f108");

CHBEventType typeOfCSGVideoManagementResponseEvent(nameOfCSGVideoManagementResponseEvent);
CHBSerializationID idOfCSGVideoManagementResponseEvent(nameOfCSGVideoManagementResponseEvent, createCSGVideoManagementResponseEvent);
