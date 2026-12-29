/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGPersistencyResponseEvent=0x0852a420 _GLOBAL__I_typeOfCSGPersistencyResponseEvent=0x0852a404 _Z41__static_initialization_and_destruction_0ii=0x0852a36c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGPersistencyResponseEvent=0x09cdf6f4 typeOfCSGPersistencyResponseEvent=0x09cdf700 */
#include "CHBEventType.h"

extern const char nameOfCSGPersistencyResponseEvent[] __asm__("s_0954f6b0");
CHBEventCreator createCSGPersistencyResponseEvent __asm__("FUN_0852a2f4");

CHBEventType typeOfCSGPersistencyResponseEvent(nameOfCSGPersistencyResponseEvent);
CHBSerializationID idOfCSGPersistencyResponseEvent(nameOfCSGPersistencyResponseEvent, createCSGPersistencyResponseEvent);
