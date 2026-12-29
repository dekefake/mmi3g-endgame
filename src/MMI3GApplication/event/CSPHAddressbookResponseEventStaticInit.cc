/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHAddressbookResponseEvent=0x09127c4c _GLOBAL__I_typeOfCSPHAddressbookResponseEvent=0x09127c30 _Z41__static_initialization_and_destruction_0ii=0x09127b98 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHAddressbookResponseEvent=0x09d8025c typeOfCSPHAddressbookResponseEvent=0x09d80268 */
#include "CHBEventType.h"

extern const char nameOfCSPHAddressbookResponseEvent[] __asm__("s_099d1da8");
CHBEventCreator createCSPHAddressbookResponseEvent __asm__("FUN_09127984");

CHBEventType typeOfCSPHAddressbookResponseEvent(nameOfCSPHAddressbookResponseEvent);
CHBSerializationID idOfCSPHAddressbookResponseEvent(nameOfCSPHAddressbookResponseEvent, createCSPHAddressbookResponseEvent);
