/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGMapJVRequestEvent=0x08d25bd0 _GLOBAL__I_typeOfCGMapJVRequestEvent=0x08d25bb4 _Z41__static_initialization_and_destruction_0ii=0x08d25b1c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCGMapJVRequestEvent=0x09d0d0d8 typeOfCGMapJVRequestEvent=0x09d0d0e4 */
#include "CHBEventType.h"

extern const char nameOfCGMapJVRequestEvent[] __asm__("s_09832e08");
CHBEventCreator createCGMapJVRequestEvent __asm__("FUN_08d25ae4");

CHBEventType typeOfCGMapJVRequestEvent(nameOfCGMapJVRequestEvent);
CHBSerializationID idOfCGMapJVRequestEvent(nameOfCGMapJVRequestEvent, createCGMapJVRequestEvent);
