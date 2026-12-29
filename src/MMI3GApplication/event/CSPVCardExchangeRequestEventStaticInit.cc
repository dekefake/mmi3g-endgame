/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPVCardExchangeRequestEvent=0x091d43ac _GLOBAL__I_typeOfCSPVCardExchangeRequestEvent=0x091d4390 _Z41__static_initialization_and_destruction_0ii=0x091d42f8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPVCardExchangeRequestEvent=0x09d816b8 typeOfCSPVCardExchangeRequestEvent=0x09d816c4 */
#include "CHBEventType.h"

extern const char nameOfCSPVCardExchangeRequestEvent[] __asm__("s_099dc1f0");
CHBEventCreator createCSPVCardExchangeRequestEvent __asm__("FUN_091d42c0");

CHBEventType typeOfCSPVCardExchangeRequestEvent(nameOfCSPVCardExchangeRequestEvent);
CHBSerializationID idOfCSPVCardExchangeRequestEvent(nameOfCSPVCardExchangeRequestEvent, createCSPVCardExchangeRequestEvent);
