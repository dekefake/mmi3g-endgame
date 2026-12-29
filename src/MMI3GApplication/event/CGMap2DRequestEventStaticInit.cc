/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGMap2DRequestEvent=0x08d2f824 _GLOBAL__I_typeOfCGMap2DRequestEvent=0x08d2f808 _Z41__static_initialization_and_destruction_0ii=0x08d2f770 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCGMap2DRequestEvent=0x09d0d1c0 typeOfCGMap2DRequestEvent=0x09d0d1cc */
#include "CHBEventType.h"

extern const char nameOfCGMap2DRequestEvent[] __asm__("s_09833584");
CHBEventCreator createCGMap2DRequestEvent __asm__("FUN_08d2f738");

CHBEventType typeOfCGMap2DRequestEvent(nameOfCGMap2DRequestEvent);
CHBSerializationID idOfCGMap2DRequestEvent(nameOfCGMap2DRequestEvent, createCGMap2DRequestEvent);
