/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHIOControllerRequestEvent=0x09182508 _GLOBAL__I_typeOfCSPHIOControllerRequestEvent=0x091824ec _Z41__static_initialization_and_destruction_0ii=0x09182454 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHIOControllerRequestEvent=0x09d80bf4 typeOfCSPHIOControllerRequestEvent=0x09d80c00 */
#include "CHBEventType.h"

extern const char nameOfCSPHIOControllerRequestEvent[] __asm__("s_099d6e38");
CHBEventCreator createCSPHIOControllerRequestEvent __asm__("FUN_0918241c");

CHBEventType typeOfCSPHIOControllerRequestEvent(nameOfCSPHIOControllerRequestEvent);
CHBSerializationID idOfCSPHIOControllerRequestEvent(nameOfCSPHIOControllerRequestEvent, createCSPHIOControllerRequestEvent);
