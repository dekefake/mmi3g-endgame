/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPSwdlConfigResponseEvent=0x086094dc _GLOBAL__I_typeOfCSPSwdlConfigResponseEvent=0x086094c0 _Z41__static_initialization_and_destruction_0ii=0x08609428 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPSwdlConfigResponseEvent=0x09ce30e8 typeOfCSPSwdlConfigResponseEvent=0x09ce30f4 */
#include "CHBEventType.h"

extern const char nameOfCSPSwdlConfigResponseEvent[] __asm__("s_095a5060");
CHBEventCreator createCSPSwdlConfigResponseEvent __asm__("FUN_086093f0");

CHBEventType typeOfCSPSwdlConfigResponseEvent(nameOfCSPSwdlConfigResponseEvent);
CHBSerializationID idOfCSPSwdlConfigResponseEvent(nameOfCSPSwdlConfigResponseEvent, createCSPSwdlConfigResponseEvent);
