/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHDtcCollectorResponseEvent=0x0917d8a0 _GLOBAL__I_typeOfCSPHDtcCollectorResponseEvent=0x0917d884 _Z41__static_initialization_and_destruction_0ii=0x0917d7ec _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHDtcCollectorResponseEvent=0x09d80af4 typeOfCSPHDtcCollectorResponseEvent=0x09d80b00 */
#include "CHBEventType.h"

extern const char nameOfCSPHDtcCollectorResponseEvent[] __asm__("s_099d66a4");
CHBEventCreator createCSPHDtcCollectorResponseEvent __asm__("FUN_0917d774");

CHBEventType typeOfCSPHDtcCollectorResponseEvent(nameOfCSPHDtcCollectorResponseEvent);
CHBSerializationID idOfCSPHDtcCollectorResponseEvent(nameOfCSPHDtcCollectorResponseEvent, createCSPHDtcCollectorResponseEvent);
