/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPProfileManagerRequestEvent=0x091ce948 _GLOBAL__I_typeOfCSPProfileManagerRequestEvent=0x091ce92c _Z41__static_initialization_and_destruction_0ii=0x091ce894 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPProfileManagerRequestEvent=0x09d815a0 typeOfCSPProfileManagerRequestEvent=0x09d815ac */
#include "CHBEventType.h"

extern const char nameOfCSPProfileManagerRequestEvent[] __asm__("s_099dba24");
CHBEventCreator createCSPProfileManagerRequestEvent __asm__("FUN_091ce85c");

CHBEventType typeOfCSPProfileManagerRequestEvent(nameOfCSPProfileManagerRequestEvent);
CHBSerializationID idOfCSPProfileManagerRequestEvent(nameOfCSPProfileManagerRequestEvent, createCSPProfileManagerRequestEvent);
