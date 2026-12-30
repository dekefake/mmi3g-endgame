/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPVCardExchangeResponseEvent=0x091d40d0 _GLOBAL__I_typeOfCSPVCardExchangeResponseEvent=0x091d40b4 _Z41__static_initialization_and_destruction_0ii=0x091d401c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPVCardExchangeResponseEvent=0x09d816a8 typeOfCSPVCardExchangeResponseEvent=0x09d816b4 */
#include "CHBEventType.h"

extern const char nameOfCSPVCardExchangeResponseEvent[] __asm__("s_099dc188");
CHBEventCreator createCSPVCardExchangeResponseEvent __asm__("FUN_091d3fa4");

CHBEventType typeOfCSPVCardExchangeResponseEvent(nameOfCSPVCardExchangeResponseEvent);
CHBSerializationID idOfCSPVCardExchangeResponseEvent(nameOfCSPVCardExchangeResponseEvent, createCSPVCardExchangeResponseEvent);
