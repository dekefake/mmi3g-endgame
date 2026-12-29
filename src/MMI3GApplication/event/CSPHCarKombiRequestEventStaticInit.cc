/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHCarKombiRequestEvent=0x09159ccc _GLOBAL__I_typeOfCSPHCarKombiRequestEvent=0x09159cb0 _Z41__static_initialization_and_destruction_0ii=0x09159c18 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHCarKombiRequestEvent=0x09d806cc typeOfCSPHCarKombiRequestEvent=0x09d806d8 */
#include "CHBEventType.h"

extern const char nameOfCSPHCarKombiRequestEvent[] __asm__("s_099d4548");
CHBEventCreator createCSPHCarKombiRequestEvent __asm__("FUN_09159be0");

CHBEventType typeOfCSPHCarKombiRequestEvent(nameOfCSPHCarKombiRequestEvent);
CHBSerializationID idOfCSPHCarKombiRequestEvent(nameOfCSPHCarKombiRequestEvent, createCSPHCarKombiRequestEvent);
