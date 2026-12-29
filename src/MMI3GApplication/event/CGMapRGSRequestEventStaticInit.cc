/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGMapRGSRequestEvent=0x08d26dcc _GLOBAL__I_typeOfCGMapRGSRequestEvent=0x08d26db0 _Z41__static_initialization_and_destruction_0ii=0x08d26d18 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCGMapRGSRequestEvent=0x09d0d124 typeOfCGMapRGSRequestEvent=0x09d0d130 */
#include "CHBEventType.h"

extern const char nameOfCGMapRGSRequestEvent[] __asm__("s_09832f6c");
CHBEventCreator createCGMapRGSRequestEvent __asm__("FUN_08d26ce0");

CHBEventType typeOfCGMapRGSRequestEvent(nameOfCGMapRGSRequestEvent);
CHBSerializationID idOfCGMapRGSRequestEvent(nameOfCGMapRGSRequestEvent, createCGMapRGSRequestEvent);
