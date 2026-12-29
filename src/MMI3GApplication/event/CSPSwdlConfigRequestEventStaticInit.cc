/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPSwdlConfigRequestEvent=0x08609a68 _GLOBAL__I_typeOfCSPSwdlConfigRequestEvent=0x08609a4c _Z41__static_initialization_and_destruction_0ii=0x086099b4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPSwdlConfigRequestEvent=0x09ce30f8 typeOfCSPSwdlConfigRequestEvent=0x09ce3104 */
#include "CHBEventType.h"

extern const char nameOfCSPSwdlConfigRequestEvent[] __asm__("s_095a50c4");
CHBEventCreator createCSPSwdlConfigRequestEvent __asm__("FUN_0860997c");

CHBEventType typeOfCSPSwdlConfigRequestEvent(nameOfCSPSwdlConfigRequestEvent);
CHBSerializationID idOfCSPSwdlConfigRequestEvent(nameOfCSPSwdlConfigRequestEvent, createCSPSwdlConfigRequestEvent);
