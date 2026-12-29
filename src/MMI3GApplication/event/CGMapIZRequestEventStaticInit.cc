/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGMapIZRequestEvent=0x08d28194 _GLOBAL__I_typeOfCGMapIZRequestEvent=0x08d28178 _Z41__static_initialization_and_destruction_0ii=0x08d280e0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCGMapIZRequestEvent=0x09d0d170 typeOfCGMapIZRequestEvent=0x09d0d17c */
#include "CHBEventType.h"

extern const char nameOfCGMapIZRequestEvent[] __asm__("s_09833104");
CHBEventCreator createCGMapIZRequestEvent __asm__("FUN_08d280a8");

CHBEventType typeOfCGMapIZRequestEvent(nameOfCGMapIZRequestEvent);
CHBSerializationID idOfCGMapIZRequestEvent(nameOfCGMapIZRequestEvent, createCGMapIZRequestEvent);
