/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHCarKombiResponseEvent=0x09159670 _GLOBAL__I_typeOfCSPHCarKombiResponseEvent=0x09159654 _Z41__static_initialization_and_destruction_0ii=0x091595bc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHCarKombiResponseEvent=0x09d806bc typeOfCSPHCarKombiResponseEvent=0x09d806c8 */
#include "CHBEventType.h"

extern const char nameOfCSPHCarKombiResponseEvent[] __asm__("s_099d4500");
CHBEventCreator createCSPHCarKombiResponseEvent __asm__("FUN_09159544");

CHBEventType typeOfCSPHCarKombiResponseEvent(nameOfCSPHCarKombiResponseEvent);
CHBSerializationID idOfCSPHCarKombiResponseEvent(nameOfCSPHCarKombiResponseEvent, createCSPHCarKombiResponseEvent);
