/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHCarComfortRequestEvent=0x09150ed0 _GLOBAL__I_typeOfCSPHCarComfortRequestEvent=0x09150eb4 _Z41__static_initialization_and_destruction_0ii=0x09150e1c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHCarComfortRequestEvent=0x09d8062c typeOfCSPHCarComfortRequestEvent=0x09d80638 */
#include "CHBEventType.h"

extern const char nameOfCSPHCarComfortRequestEvent[] __asm__("s_099d401c");
CHBEventCreator createCSPHCarComfortRequestEvent __asm__("FUN_09150de4");

CHBEventType typeOfCSPHCarComfortRequestEvent(nameOfCSPHCarComfortRequestEvent);
CHBSerializationID idOfCSPHCarComfortRequestEvent(nameOfCSPHCarComfortRequestEvent, createCSPHCarComfortRequestEvent);
