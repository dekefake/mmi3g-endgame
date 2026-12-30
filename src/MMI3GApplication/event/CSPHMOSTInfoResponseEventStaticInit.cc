/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHMOSTInfoResponseEvent=0x09196098 _GLOBAL__I_typeOfCSPHMOSTInfoResponseEvent=0x0919607c _Z41__static_initialization_and_destruction_0ii=0x09195fe4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHMOSTInfoResponseEvent=0x09d80e64 typeOfCSPHMOSTInfoResponseEvent=0x09d80e70 */
#include "CHBEventType.h"

extern const char nameOfCSPHMOSTInfoResponseEvent[] __asm__("s_099d7ff0");
CHBEventCreator createCSPHMOSTInfoResponseEvent __asm__("FUN_09195fac");

CHBEventType typeOfCSPHMOSTInfoResponseEvent(nameOfCSPHMOSTInfoResponseEvent);
CHBSerializationID idOfCSPHMOSTInfoResponseEvent(nameOfCSPHMOSTInfoResponseEvent, createCSPHMOSTInfoResponseEvent);
