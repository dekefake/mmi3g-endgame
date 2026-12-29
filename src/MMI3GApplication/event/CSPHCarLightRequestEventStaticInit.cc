/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHCarLightRequestEvent=0x0915c7d0 _GLOBAL__I_typeOfCSPHCarLightRequestEvent=0x0915c7b4 _Z41__static_initialization_and_destruction_0ii=0x0915c71c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHCarLightRequestEvent=0x09d8071c typeOfCSPHCarLightRequestEvent=0x09d80728 */
#include "CHBEventType.h"

extern const char nameOfCSPHCarLightRequestEvent[] __asm__("s_099d4788");
CHBEventCreator createCSPHCarLightRequestEvent __asm__("FUN_0915c6e4");

CHBEventType typeOfCSPHCarLightRequestEvent(nameOfCSPHCarLightRequestEvent);
CHBSerializationID idOfCSPHCarLightRequestEvent(nameOfCSPHCarLightRequestEvent, createCSPHCarLightRequestEvent);
