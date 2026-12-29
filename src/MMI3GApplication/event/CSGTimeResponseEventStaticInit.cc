/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGTimeResponseEvent=0x0855551c _GLOBAL__I_typeOfCSGTimeResponseEvent=0x08555500 _Z41__static_initialization_and_destruction_0ii=0x08555468 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGTimeResponseEvent=0x09ce00e8 typeOfCSGTimeResponseEvent=0x09ce00f4 */
#include "CHBEventType.h"

extern const char nameOfCSGTimeResponseEvent[] __asm__("s_0955b29c");
CHBEventCreator createCSGTimeResponseEvent __asm__("FUN_085553f0");

CHBEventType typeOfCSGTimeResponseEvent(nameOfCSGTimeResponseEvent);
CHBSerializationID idOfCSGTimeResponseEvent(nameOfCSGTimeResponseEvent, createCSGTimeResponseEvent);
