/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHPhonoConvRequestEvent=0x09199698 _GLOBAL__I_typeOfCSPHPhonoConvRequestEvent=0x0919967c _Z41__static_initialization_and_destruction_0ii=0x091995e4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHPhonoConvRequestEvent=0x09d80f3c typeOfCSPHPhonoConvRequestEvent=0x09d80f48 */
#include "CHBEventType.h"

extern const char nameOfCSPHPhonoConvRequestEvent[] __asm__("s_099d8518");
CHBEventCreator createCSPHPhonoConvRequestEvent __asm__("FUN_091995ac");

CHBEventType typeOfCSPHPhonoConvRequestEvent(nameOfCSPHPhonoConvRequestEvent);
CHBSerializationID idOfCSPHPhonoConvRequestEvent(nameOfCSPHPhonoConvRequestEvent, createCSPHPhonoConvRequestEvent);
