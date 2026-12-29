/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHCarLightResponseEvent=0x0915c4a8 _GLOBAL__I_typeOfCSPHCarLightResponseEvent=0x0915c48c _Z41__static_initialization_and_destruction_0ii=0x0915c3f4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHCarLightResponseEvent=0x09d8070c typeOfCSPHCarLightResponseEvent=0x09d80718 */
#include "CHBEventType.h"

extern const char nameOfCSPHCarLightResponseEvent[] __asm__("s_099d4740");
CHBEventCreator createCSPHCarLightResponseEvent __asm__("FUN_0915c37c");

CHBEventType typeOfCSPHCarLightResponseEvent(nameOfCSPHCarLightResponseEvent);
CHBSerializationID idOfCSPHCarLightResponseEvent(nameOfCSPHCarLightResponseEvent, createCSPHCarLightResponseEvent);
