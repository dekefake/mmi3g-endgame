/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGPersistencyAdminResponseEvent=0x08526c88 _GLOBAL__I_typeOfCSGPersistencyAdminResponseEvent=0x08526c6c _Z41__static_initialization_and_destruction_0ii=0x08526bd4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGPersistencyAdminResponseEvent=0x09cdf654 typeOfCSGPersistencyAdminResponseEvent=0x09cdf660 */
#include "CHBEventType.h"

extern const char nameOfCSGPersistencyAdminResponseEvent[] __asm__("s_0954f228");
CHBEventCreator createCSGPersistencyAdminResponseEvent __asm__("FUN_08526b5c");

CHBEventType typeOfCSGPersistencyAdminResponseEvent(nameOfCSGPersistencyAdminResponseEvent);
CHBSerializationID idOfCSGPersistencyAdminResponseEvent(nameOfCSGPersistencyAdminResponseEvent, createCSGPersistencyAdminResponseEvent);
