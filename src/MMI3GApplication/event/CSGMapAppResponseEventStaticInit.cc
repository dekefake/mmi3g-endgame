/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMapAppResponseEvent=0x0816ab64 _GLOBAL__I_typeOfCSGMapAppResponseEvent=0x0816ab48 _Z41__static_initialization_and_destruction_0ii=0x0816aab0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGMapAppResponseEvent=0x09a6dcd0 typeOfCSGMapAppResponseEvent=0x09a6dcdc */
#include "CHBEventType.h"

extern const char nameOfCSGMapAppResponseEvent[] __asm__("s_09401108");
CHBEventCreator createCSGMapAppResponseEvent __asm__("FUN_0816a6a0");

CHBEventType typeOfCSGMapAppResponseEvent(nameOfCSGMapAppResponseEvent);
CHBSerializationID idOfCSGMapAppResponseEvent(nameOfCSGMapAppResponseEvent, createCSGMapAppResponseEvent);
