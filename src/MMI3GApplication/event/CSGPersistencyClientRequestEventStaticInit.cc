/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGPersistencyClientRequestEvent=0x08528878 _GLOBAL__I_typeOfCSGPersistencyClientRequestEvent=0x0852885c _Z41__static_initialization_and_destruction_0ii=0x085287c4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGPersistencyClientRequestEvent=0x09cdf6b4 typeOfCSGPersistencyClientRequestEvent=0x09cdf6c0 */
#include "CHBEventType.h"

extern const char nameOfCSGPersistencyClientRequestEvent[] __asm__("s_0954f474");
CHBEventCreator createCSGPersistencyClientRequestEvent __asm__("FUN_0852878c");

CHBEventType typeOfCSGPersistencyClientRequestEvent(nameOfCSGPersistencyClientRequestEvent);
CHBSerializationID idOfCSGPersistencyClientRequestEvent(nameOfCSGPersistencyClientRequestEvent, createCSGPersistencyClientRequestEvent);
