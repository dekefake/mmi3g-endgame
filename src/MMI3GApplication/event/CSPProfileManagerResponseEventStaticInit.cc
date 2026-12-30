/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPProfileManagerResponseEvent=0x091ce5bc _GLOBAL__I_typeOfCSPProfileManagerResponseEvent=0x091ce5a0 _Z41__static_initialization_and_destruction_0ii=0x091ce508 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPProfileManagerResponseEvent=0x09d81590 typeOfCSPProfileManagerResponseEvent=0x09d8159c */
#include "CHBEventType.h"

extern const char nameOfCSPProfileManagerResponseEvent[] __asm__("s_099db9d8");
CHBEventCreator createCSPProfileManagerResponseEvent __asm__("FUN_091ce400");

CHBEventType typeOfCSPProfileManagerResponseEvent(nameOfCSPProfileManagerResponseEvent);
CHBSerializationID idOfCSPProfileManagerResponseEvent(nameOfCSPProfileManagerResponseEvent, createCSPProfileManagerResponseEvent);
