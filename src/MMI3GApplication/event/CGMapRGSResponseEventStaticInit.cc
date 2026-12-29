/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGMapRGSResponseEvent=0x08d268f0 _GLOBAL__I_typeOfCGMapRGSResponseEvent=0x08d268d4 _Z41__static_initialization_and_destruction_0ii=0x08d2683c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCGMapRGSResponseEvent=0x09d0d114 typeOfCGMapRGSResponseEvent=0x09d0d120 */
#include "CHBEventType.h"

extern const char nameOfCGMapRGSResponseEvent[] __asm__("s_09832f28");
CHBEventCreator createCGMapRGSResponseEvent __asm__("FUN_08d267c4");

CHBEventType typeOfCGMapRGSResponseEvent(nameOfCGMapRGSResponseEvent);
CHBSerializationID idOfCGMapRGSResponseEvent(nameOfCGMapRGSResponseEvent, createCGMapRGSResponseEvent);
