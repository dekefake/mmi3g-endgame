/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHDtcCollectorRequestEvent=0x0917da94 _GLOBAL__I_typeOfCSPHDtcCollectorRequestEvent=0x0917da78 _Z41__static_initialization_and_destruction_0ii=0x0917d9e0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHDtcCollectorRequestEvent=0x09d80b04 typeOfCSPHDtcCollectorRequestEvent=0x09d80b10 */
#include "CHBEventType.h"

extern const char nameOfCSPHDtcCollectorRequestEvent[] __asm__("s_099d66f0");
CHBEventCreator createCSPHDtcCollectorRequestEvent __asm__("FUN_0917d9a8");

CHBEventType typeOfCSPHDtcCollectorRequestEvent(nameOfCSPHDtcCollectorRequestEvent);
CHBSerializationID idOfCSPHDtcCollectorRequestEvent(nameOfCSPHDtcCollectorRequestEvent, createCSPHDtcCollectorRequestEvent);
