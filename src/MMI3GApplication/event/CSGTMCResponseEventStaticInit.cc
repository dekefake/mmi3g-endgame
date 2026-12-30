/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGTMCResponseEvent=0x0810eff0 _GLOBAL__I_typeOfCSGTMCResponseEvent=0x0810efd4 _Z41__static_initialization_and_destruction_0ii=0x0810ef3c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGTMCResponseEvent=0x09a6cbd4 typeOfCSGTMCResponseEvent=0x09a6cbe0 */
#include "CHBEventType.h"

extern const char nameOfCSGTMCResponseEvent[] __asm__("s_093e8d70");
CHBEventCreator createCSGTMCResponseEvent __asm__("FUN_0810edb8");

CHBEventType typeOfCSGTMCResponseEvent(nameOfCSGTMCResponseEvent);
CHBSerializationID idOfCSGTMCResponseEvent(nameOfCSGTMCResponseEvent, createCSGTMCResponseEvent);
