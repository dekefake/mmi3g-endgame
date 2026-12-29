/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHAddressbookRequestEvent=0x09128328 _GLOBAL__I_typeOfCSPHAddressbookRequestEvent=0x0912830c _Z41__static_initialization_and_destruction_0ii=0x09128274 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHAddressbookRequestEvent=0x09d8026c typeOfCSPHAddressbookRequestEvent=0x09d80278 */
#include "CHBEventType.h"

extern const char nameOfCSPHAddressbookRequestEvent[] __asm__("s_099d1e10");
CHBEventCreator createCSPHAddressbookRequestEvent __asm__("FUN_0912823c");

CHBEventType typeOfCSPHAddressbookRequestEvent(nameOfCSPHAddressbookRequestEvent);
CHBSerializationID idOfCSPHAddressbookRequestEvent(nameOfCSPHAddressbookRequestEvent, createCSPHAddressbookRequestEvent);
