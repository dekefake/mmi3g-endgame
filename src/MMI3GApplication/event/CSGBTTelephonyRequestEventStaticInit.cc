/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGBTTelephonyRequestEvent=0x0846b890 _GLOBAL__I_typeOfCSGBTTelephonyRequestEvent=0x0846b874 _Z41__static_initialization_and_destruction_0ii=0x0846b7dc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGBTTelephonyRequestEvent=0x09cdc7d8 typeOfCSGBTTelephonyRequestEvent=0x09cdc7e4 */
#include "CHBEventType.h"

extern const char nameOfCSGBTTelephonyRequestEvent[] __asm__("s_0951d6ec");
CHBEventCreator createCSGBTTelephonyRequestEvent __asm__("FUN_0846b7a4");

CHBEventType typeOfCSGBTTelephonyRequestEvent(nameOfCSGBTTelephonyRequestEvent);
CHBSerializationID idOfCSGBTTelephonyRequestEvent(nameOfCSGBTTelephonyRequestEvent, createCSGBTTelephonyRequestEvent);
