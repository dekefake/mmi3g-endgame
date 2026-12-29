/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCNdrServiceRequestEvent=0x08540cd4 _GLOBAL__I_typeOfCNdrServiceRequestEvent=0x08540cb8 _Z41__static_initialization_and_destruction_0ii=0x08540c20 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCNdrServiceRequestEvent=0x09cdfd1c typeOfCNdrServiceRequestEvent=0x09cdfd28 */
#include "CHBEventType.h"

extern const char nameOfCNdrServiceRequestEvent[] __asm__("s_09554570");
CHBEventCreator createCNdrServiceRequestEvent __asm__("FUN_08540be8");

CHBEventType typeOfCNdrServiceRequestEvent(nameOfCNdrServiceRequestEvent);
CHBSerializationID idOfCNdrServiceRequestEvent(nameOfCNdrServiceRequestEvent, createCNdrServiceRequestEvent);
