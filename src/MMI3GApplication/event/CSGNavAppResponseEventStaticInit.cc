/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGNavAppResponseEvent=0x0817b7f8 _GLOBAL__I_typeOfCSGNavAppResponseEvent=0x0817b7dc _Z41__static_initialization_and_destruction_0ii=0x0817b744 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGNavAppResponseEvent=0x09a6dd20 typeOfCSGNavAppResponseEvent=0x09a6dd2c */
#include "CHBEventType.h"

extern const char nameOfCSGNavAppResponseEvent[] __asm__("s_094017cc");
CHBEventCreator createCSGNavAppResponseEvent __asm__("FUN_0817adf8");

CHBEventType typeOfCSGNavAppResponseEvent(nameOfCSGNavAppResponseEvent);
CHBSerializationID idOfCSGNavAppResponseEvent(nameOfCSGNavAppResponseEvent, createCSGNavAppResponseEvent);
