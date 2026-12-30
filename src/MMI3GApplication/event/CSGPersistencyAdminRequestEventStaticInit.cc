/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGPersistencyAdminRequestEvent=0x08527118 _GLOBAL__I_typeOfCSGPersistencyAdminRequestEvent=0x085270fc _Z41__static_initialization_and_destruction_0ii=0x08527064 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGPersistencyAdminRequestEvent=0x09cdf664 typeOfCSGPersistencyAdminRequestEvent=0x09cdf670 */
#include "CHBEventType.h"

extern const char nameOfCSGPersistencyAdminRequestEvent[] __asm__("s_0954f278");
CHBEventCreator createCSGPersistencyAdminRequestEvent __asm__("FUN_0852702c");

CHBEventType typeOfCSGPersistencyAdminRequestEvent(nameOfCSGPersistencyAdminRequestEvent);
CHBSerializationID idOfCSGPersistencyAdminRequestEvent(nameOfCSGPersistencyAdminRequestEvent, createCSGPersistencyAdminRequestEvent);
