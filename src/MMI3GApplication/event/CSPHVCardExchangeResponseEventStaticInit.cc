/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHVCardExchangeResponseEvent=0x091c5bc4 _GLOBAL__I_typeOfCSPHVCardExchangeResponseEvent=0x091c5ba8 _Z41__static_initialization_and_destruction_0ii=0x091c5b10 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHVCardExchangeResponseEvent=0x09d81400 typeOfCSPHVCardExchangeResponseEvent=0x09d8140c */
#include "CHBEventType.h"

extern const char nameOfCSPHVCardExchangeResponseEvent[] __asm__("s_099dae48");
CHBEventCreator createCSPHVCardExchangeResponseEvent __asm__("FUN_091c59ac");

CHBEventType typeOfCSPHVCardExchangeResponseEvent(nameOfCSPHVCardExchangeResponseEvent);
CHBSerializationID idOfCSPHVCardExchangeResponseEvent(nameOfCSPHVCardExchangeResponseEvent, createCSPHVCardExchangeResponseEvent);
