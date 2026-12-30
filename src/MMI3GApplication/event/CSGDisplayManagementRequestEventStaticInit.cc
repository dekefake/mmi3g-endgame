/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGDisplayManagementRequestEvent=0x085f6ee4 _GLOBAL__I_typeOfCSGDisplayManagementRequestEvent=0x085f6ec8 _Z41__static_initialization_and_destruction_0ii=0x085f6e30 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGDisplayManagementRequestEvent=0x09ce28b8 typeOfCSGDisplayManagementRequestEvent=0x09ce28c4 */
#include "CHBEventType.h"

extern const char nameOfCSGDisplayManagementRequestEvent[] __asm__("s_0959a7c4");
CHBEventCreator createCSGDisplayManagementRequestEvent __asm__("FUN_085f6df8");

CHBEventType typeOfCSGDisplayManagementRequestEvent(nameOfCSGDisplayManagementRequestEvent);
CHBSerializationID idOfCSGDisplayManagementRequestEvent(nameOfCSGDisplayManagementRequestEvent, createCSGDisplayManagementRequestEvent);
