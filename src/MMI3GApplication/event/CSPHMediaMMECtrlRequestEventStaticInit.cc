/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHMediaMMECtrlRequestEvent=0x0918c378 _GLOBAL__I_typeOfCSPHMediaMMECtrlRequestEvent=0x0918c35c _Z41__static_initialization_and_destruction_0ii=0x0918c2c4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHMediaMMECtrlRequestEvent=0x09d80d34 typeOfCSPHMediaMMECtrlRequestEvent=0x09d80d40 */
#include "CHBEventType.h"

extern const char nameOfCSPHMediaMMECtrlRequestEvent[] __asm__("s_099d771c");
CHBEventCreator createCSPHMediaMMECtrlRequestEvent __asm__("FUN_0918c28c");

CHBEventType typeOfCSPHMediaMMECtrlRequestEvent(nameOfCSPHMediaMMECtrlRequestEvent);
CHBSerializationID idOfCSPHMediaMMECtrlRequestEvent(nameOfCSPHMediaMMECtrlRequestEvent, createCSPHMediaMMECtrlRequestEvent);
