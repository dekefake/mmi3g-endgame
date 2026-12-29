/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHMediaRequestEvent=0x09188570 _GLOBAL__I_typeOfCSPHMediaRequestEvent=0x09188554 _Z41__static_initialization_and_destruction_0ii=0x091884bc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHMediaRequestEvent=0x09d80c44 typeOfCSPHMediaRequestEvent=0x09d80c50 */
#include "CHBEventType.h"

extern const char nameOfCSPHMediaRequestEvent[] __asm__("s_099d71b4");
CHBEventCreator createCSPHMediaRequestEvent __asm__("FUN_09188484");

CHBEventType typeOfCSPHMediaRequestEvent(nameOfCSPHMediaRequestEvent);
CHBSerializationID idOfCSPHMediaRequestEvent(nameOfCSPHMediaRequestEvent, createCSPHMediaRequestEvent);
