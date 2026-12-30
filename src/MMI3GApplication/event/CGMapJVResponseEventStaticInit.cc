/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGMapJVResponseEvent=0x08d25620 _GLOBAL__I_typeOfCGMapJVResponseEvent=0x08d25604 _Z41__static_initialization_and_destruction_0ii=0x08d2556c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCGMapJVResponseEvent=0x09d0d0c8 typeOfCGMapJVResponseEvent=0x09d0d0d4 */
#include "CHBEventType.h"

extern const char nameOfCGMapJVResponseEvent[] __asm__("s_09832dc4");
CHBEventCreator createCGMapJVResponseEvent __asm__("FUN_08d25470");

CHBEventType typeOfCGMapJVResponseEvent(nameOfCGMapJVResponseEvent);
CHBSerializationID idOfCGMapJVResponseEvent(nameOfCGMapJVResponseEvent, createCGMapJVResponseEvent);
