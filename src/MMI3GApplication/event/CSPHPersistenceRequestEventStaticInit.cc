/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHPersistenceRequestEvent=0x0871b12c _GLOBAL__I_typeOfCSPHPersistenceRequestEvent=0x0871b110 _Z41__static_initialization_and_destruction_0ii=0x0871b078 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHPersistenceRequestEvent=0x09cf644c typeOfCSPHPersistenceRequestEvent=0x09cf6458 */
#include "CHBEventType.h"

extern const char nameOfCSPHPersistenceRequestEvent[] __asm__("s_095d84d0");
CHBEventCreator createCSPHPersistenceRequestEvent __asm__("FUN_0871b040");

CHBEventType typeOfCSPHPersistenceRequestEvent(nameOfCSPHPersistenceRequestEvent);
CHBSerializationID idOfCSPHPersistenceRequestEvent(nameOfCSPHPersistenceRequestEvent, createCSPHPersistenceRequestEvent);
