/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGVCardResponseEvent=0x084ccf60 _GLOBAL__I_typeOfCSGVCardResponseEvent=0x084ccf44 _Z41__static_initialization_and_destruction_0ii=0x084cceac _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGVCardResponseEvent=0x09cde9fc typeOfCSGVCardResponseEvent=0x09cdea08 */
#include "CHBEventType.h"

extern const char nameOfCSGVCardResponseEvent[] __asm__("s_0953c718");
CHBEventCreator createCSGVCardResponseEvent __asm__("FUN_084cce34");

CHBEventType typeOfCSGVCardResponseEvent(nameOfCSGVCardResponseEvent);
CHBSerializationID idOfCSGVCardResponseEvent(nameOfCSGVCardResponseEvent, createCSGVCardResponseEvent);
