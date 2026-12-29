/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGPersistencyRequestEvent=0x0852a820 _GLOBAL__I_typeOfCSGPersistencyRequestEvent=0x0852a804 _Z41__static_initialization_and_destruction_0ii=0x0852a76c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGPersistencyRequestEvent=0x09cdf704 typeOfCSGPersistencyRequestEvent=0x09cdf710 */
#include "CHBEventType.h"

extern const char nameOfCSGPersistencyRequestEvent[] __asm__("s_0954f6f8");
CHBEventCreator createCSGPersistencyRequestEvent __asm__("FUN_0852a734");

CHBEventType typeOfCSGPersistencyRequestEvent(nameOfCSGPersistencyRequestEvent);
CHBSerializationID idOfCSGPersistencyRequestEvent(nameOfCSGPersistencyRequestEvent, createCSGPersistencyRequestEvent);
