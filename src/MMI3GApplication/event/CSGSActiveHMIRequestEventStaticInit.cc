/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGSActiveHMIRequestEvent=0x08dce52c _GLOBAL__I_typeOfCSGSActiveHMIRequestEvent=0x08dce510 _Z41__static_initialization_and_destruction_0ii=0x08dce478 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGSActiveHMIRequestEvent=0x09d0fae8 typeOfCSGSActiveHMIRequestEvent=0x09d0faf4 */
#include "CHBEventType.h"

extern const char nameOfCSGSActiveHMIRequestEvent[] __asm__("s_09851db0");
CHBEventCreator createCSGSActiveHMIRequestEvent __asm__("FUN_08dce440");

CHBEventType typeOfCSGSActiveHMIRequestEvent(nameOfCSGSActiveHMIRequestEvent);
CHBSerializationID idOfCSGSActiveHMIRequestEvent(nameOfCSGSActiveHMIRequestEvent, createCSGSActiveHMIRequestEvent);
