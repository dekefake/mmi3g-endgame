/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPSwdlClientResponseEvent=0x086c04d8 _GLOBAL__I_typeOfCSPSwdlClientResponseEvent=0x086c04bc _Z41__static_initialization_and_destruction_0ii=0x086c0424 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPSwdlClientResponseEvent=0x09ce5194 typeOfCSPSwdlClientResponseEvent=0x09ce51a0 */
#include "CHBEventType.h"

extern const char nameOfCSPSwdlClientResponseEvent[] __asm__("s_095c6a80");
CHBEventCreator createCSPSwdlClientResponseEvent __asm__("FUN_086c03ac");

CHBEventType typeOfCSPSwdlClientResponseEvent(nameOfCSPSwdlClientResponseEvent);
CHBSerializationID idOfCSPSwdlClientResponseEvent(nameOfCSPSwdlClientResponseEvent, createCSPSwdlClientResponseEvent);
