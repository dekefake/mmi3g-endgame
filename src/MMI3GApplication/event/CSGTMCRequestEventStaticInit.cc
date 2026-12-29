/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGTMCRequestEvent=0x0810f380 _GLOBAL__I_typeOfCSGTMCRequestEvent=0x0810f364 _Z41__static_initialization_and_destruction_0ii=0x0810f2cc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGTMCRequestEvent=0x09a6cbe4 typeOfCSGTMCRequestEvent=0x09a6cbf0 */
#include "CHBEventType.h"

extern const char nameOfCSGTMCRequestEvent[] __asm__("s_093e8dc4");
CHBEventCreator createCSGTMCRequestEvent __asm__("FUN_0810f294");

CHBEventType typeOfCSGTMCRequestEvent(nameOfCSGTMCRequestEvent);
CHBSerializationID idOfCSGTMCRequestEvent(nameOfCSGTMCRequestEvent, createCSGTMCRequestEvent);
