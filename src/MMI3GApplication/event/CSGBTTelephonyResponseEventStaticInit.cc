/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGBTTelephonyResponseEvent=0x0846b69c _GLOBAL__I_typeOfCSGBTTelephonyResponseEvent=0x0846b680 _Z41__static_initialization_and_destruction_0ii=0x0846b5e8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGBTTelephonyResponseEvent=0x09cdc7c8 typeOfCSGBTTelephonyResponseEvent=0x09cdc7d4 */
#include "CHBEventType.h"

extern const char nameOfCSGBTTelephonyResponseEvent[] __asm__("s_0951d6a4");
CHBEventCreator createCSGBTTelephonyResponseEvent __asm__("FUN_0846b534");

CHBEventType typeOfCSGBTTelephonyResponseEvent(nameOfCSGBTTelephonyResponseEvent);
CHBSerializationID idOfCSGBTTelephonyResponseEvent(nameOfCSGBTTelephonyResponseEvent, createCSGBTTelephonyResponseEvent);
