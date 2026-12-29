/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGMapCompassResponseEvent=0x08d23814 _GLOBAL__I_typeOfCGMapCompassResponseEvent=0x08d237f8 _Z41__static_initialization_and_destruction_0ii=0x08d23760 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCGMapCompassResponseEvent=0x09d0d078 typeOfCGMapCompassResponseEvent=0x09d0d084 */
#include "CHBEventType.h"

extern const char nameOfCGMapCompassResponseEvent[] __asm__("s_09832ba8");
CHBEventCreator createCGMapCompassResponseEvent __asm__("FUN_08d236e8");

CHBEventType typeOfCGMapCompassResponseEvent(nameOfCGMapCompassResponseEvent);
CHBSerializationID idOfCGMapCompassResponseEvent(nameOfCGMapCompassResponseEvent, createCGMapCompassResponseEvent);
