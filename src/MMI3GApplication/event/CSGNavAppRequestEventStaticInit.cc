/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGNavAppRequestEvent=0x0817c59c _GLOBAL__I_typeOfCSGNavAppRequestEvent=0x0817c580 _Z41__static_initialization_and_destruction_0ii=0x0817c4e8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGNavAppRequestEvent=0x09a6dd30 typeOfCSGNavAppRequestEvent=0x09a6dd3c */
#include "CHBEventType.h"

extern const char nameOfCSGNavAppRequestEvent[] __asm__("s_09401828");
CHBEventCreator createCSGNavAppRequestEvent __asm__("FUN_0817c4b0");

CHBEventType typeOfCSGNavAppRequestEvent(nameOfCSGNavAppRequestEvent);
CHBSerializationID idOfCSGNavAppRequestEvent(nameOfCSGNavAppRequestEvent, createCSGNavAppRequestEvent);
