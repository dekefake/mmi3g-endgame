/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGTelephonyRequestEvent=0x0847281c _GLOBAL__I_typeOfCSGTelephonyRequestEvent=0x08472800 _Z41__static_initialization_and_destruction_0ii=0x08472768 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGTelephonyRequestEvent=0x09cdc828 typeOfCSGTelephonyRequestEvent=0x09cdc834 */
#include "CHBEventType.h"

extern const char nameOfCSGTelephonyRequestEvent[] __asm__("s_0951dabc");
CHBEventCreator createCSGTelephonyRequestEvent __asm__("FUN_08472730");

CHBEventType typeOfCSGTelephonyRequestEvent(nameOfCSGTelephonyRequestEvent);
CHBSerializationID idOfCSGTelephonyRequestEvent(nameOfCSGTelephonyRequestEvent, createCSGTelephonyRequestEvent);
