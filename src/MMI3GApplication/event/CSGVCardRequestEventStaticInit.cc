/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGVCardRequestEvent=0x084cd2a4 _GLOBAL__I_typeOfCSGVCardRequestEvent=0x084cd288 _Z41__static_initialization_and_destruction_0ii=0x084cd1f0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGVCardRequestEvent=0x09cdea0c typeOfCSGVCardRequestEvent=0x09cdea18 */
#include "CHBEventType.h"

extern const char nameOfCSGVCardRequestEvent[] __asm__("s_0953c770");
CHBEventCreator createCSGVCardRequestEvent __asm__("FUN_084cd1b8");

CHBEventType typeOfCSGVCardRequestEvent(nameOfCSGVCardRequestEvent);
CHBSerializationID idOfCSGVCardRequestEvent(nameOfCSGVCardRequestEvent, createCSGVCardRequestEvent);
