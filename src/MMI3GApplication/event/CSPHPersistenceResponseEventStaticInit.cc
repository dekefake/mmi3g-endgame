/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHPersistenceResponseEvent=0x0871ac34 _GLOBAL__I_typeOfCSPHPersistenceResponseEvent=0x0871ac18 _Z41__static_initialization_and_destruction_0ii=0x0871ab80 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHPersistenceResponseEvent=0x09cf643c typeOfCSPHPersistenceResponseEvent=0x09cf6448 */
#include "CHBEventType.h"

extern const char nameOfCSPHPersistenceResponseEvent[] __asm__("s_095d8468");
CHBEventCreator createCSPHPersistenceResponseEvent __asm__("FUN_0871ab48");

CHBEventType typeOfCSPHPersistenceResponseEvent(nameOfCSPHPersistenceResponseEvent);
CHBSerializationID idOfCSPHPersistenceResponseEvent(nameOfCSPHPersistenceResponseEvent, createCSPHPersistenceResponseEvent);
