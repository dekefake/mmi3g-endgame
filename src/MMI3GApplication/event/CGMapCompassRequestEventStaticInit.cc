/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGMapCompassRequestEvent=0x08d23b5c _GLOBAL__I_typeOfCGMapCompassRequestEvent=0x08d23b40 _Z41__static_initialization_and_destruction_0ii=0x08d23aa8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCGMapCompassRequestEvent=0x09d0d088 typeOfCGMapCompassRequestEvent=0x09d0d094 */
#include "CHBEventType.h"

extern const char nameOfCGMapCompassRequestEvent[] __asm__("s_09832bf0");
CHBEventCreator createCGMapCompassRequestEvent __asm__("FUN_08d23a70");

CHBEventType typeOfCGMapCompassRequestEvent(nameOfCGMapCompassRequestEvent);
CHBSerializationID idOfCGMapCompassRequestEvent(nameOfCGMapCompassRequestEvent, createCGMapCompassRequestEvent);
