/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMapAppRequestEvent=0x0816c908 _GLOBAL__I_typeOfCSGMapAppRequestEvent=0x0816c8ec _Z41__static_initialization_and_destruction_0ii=0x0816c854 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGMapAppRequestEvent=0x09a6dce0 typeOfCSGMapAppRequestEvent=0x09a6dcec */
#include "CHBEventType.h"

extern const char nameOfCSGMapAppRequestEvent[] __asm__("s_09401164");
CHBEventCreator createCSGMapAppRequestEvent __asm__("FUN_0816c81c");

CHBEventType typeOfCSGMapAppRequestEvent(nameOfCSGMapAppRequestEvent);
CHBSerializationID idOfCSGMapAppRequestEvent(nameOfCSGMapAppRequestEvent, createCSGMapAppRequestEvent);
