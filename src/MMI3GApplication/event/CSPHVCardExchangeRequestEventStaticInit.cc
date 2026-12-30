/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHVCardExchangeRequestEvent=0x091c60d0 _GLOBAL__I_typeOfCSPHVCardExchangeRequestEvent=0x091c60b4 _Z41__static_initialization_and_destruction_0ii=0x091c601c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHVCardExchangeRequestEvent=0x09d81410 typeOfCSPHVCardExchangeRequestEvent=0x09d8141c */
#include "CHBEventType.h"

extern const char nameOfCSPHVCardExchangeRequestEvent[] __asm__("s_099daeb4");
CHBEventCreator createCSPHVCardExchangeRequestEvent __asm__("FUN_091c5fe4");

CHBEventType typeOfCSPHVCardExchangeRequestEvent(nameOfCSPHVCardExchangeRequestEvent);
CHBSerializationID idOfCSPHVCardExchangeRequestEvent(nameOfCSPHVCardExchangeRequestEvent, createCSPHVCardExchangeRequestEvent);
