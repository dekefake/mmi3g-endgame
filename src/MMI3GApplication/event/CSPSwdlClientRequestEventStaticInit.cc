/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPSwdlClientRequestEvent=0x086c06f0 _GLOBAL__I_typeOfCSPSwdlClientRequestEvent=0x086c06d4 _Z41__static_initialization_and_destruction_0ii=0x086c063c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPSwdlClientRequestEvent=0x09ce51a4 typeOfCSPSwdlClientRequestEvent=0x09ce51b0 */
#include "CHBEventType.h"

extern const char nameOfCSPSwdlClientRequestEvent[] __asm__("s_095c6ac8");
CHBEventCreator createCSPSwdlClientRequestEvent __asm__("FUN_086c0604");

CHBEventType typeOfCSPSwdlClientRequestEvent(nameOfCSPSwdlClientRequestEvent);
CHBSerializationID idOfCSPSwdlClientRequestEvent(nameOfCSPSwdlClientRequestEvent, createCSPSwdlClientRequestEvent);
