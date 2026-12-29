/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGVideoManagementRequestEvent=0x0847f84c _GLOBAL__I_typeOfCSGVideoManagementRequestEvent=0x0847f830 _Z41__static_initialization_and_destruction_0ii=0x0847f798 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGVideoManagementRequestEvent=0x09cdc988 typeOfCSGVideoManagementRequestEvent=0x09cdc994 */
#include "CHBEventType.h"

extern const char nameOfCSGVideoManagementRequestEvent[] __asm__("s_0951e624");
CHBEventCreator createCSGVideoManagementRequestEvent __asm__("FUN_0847f760");

CHBEventType typeOfCSGVideoManagementRequestEvent(nameOfCSGVideoManagementRequestEvent);
CHBSerializationID idOfCSGVideoManagementRequestEvent(nameOfCSGVideoManagementRequestEvent, createCSGVideoManagementRequestEvent);
