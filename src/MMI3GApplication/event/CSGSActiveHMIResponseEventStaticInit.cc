/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGSActiveHMIResponseEvent=0x08dce1dc _GLOBAL__I_typeOfCSGSActiveHMIResponseEvent=0x08dce1c0 _Z41__static_initialization_and_destruction_0ii=0x08dce128 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGSActiveHMIResponseEvent=0x09d0fad8 typeOfCSGSActiveHMIResponseEvent=0x09d0fae4 */
#include "CHBEventType.h"

extern const char nameOfCSGSActiveHMIResponseEvent[] __asm__("s_09851d68");
CHBEventCreator createCSGSActiveHMIResponseEvent __asm__("FUN_08dce098");

CHBEventType typeOfCSGSActiveHMIResponseEvent(nameOfCSGSActiveHMIResponseEvent);
CHBSerializationID idOfCSGSActiveHMIResponseEvent(nameOfCSGSActiveHMIResponseEvent, createCSGSActiveHMIResponseEvent);
