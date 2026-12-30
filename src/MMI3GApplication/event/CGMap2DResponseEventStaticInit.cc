/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGMap2DResponseEvent=0x08d2e290 _GLOBAL__I_typeOfCGMap2DResponseEvent=0x08d2e274 _Z41__static_initialization_and_destruction_0ii=0x08d2e1dc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCGMap2DResponseEvent=0x09d0d1b0 typeOfCGMap2DResponseEvent=0x09d0d1bc */
#include "CHBEventType.h"

extern const char nameOfCGMap2DResponseEvent[] __asm__("s_0983352c");
CHBEventCreator createCGMap2DResponseEvent __asm__("FUN_08d2df0c");

CHBEventType typeOfCGMap2DResponseEvent(nameOfCGMap2DResponseEvent);
CHBSerializationID idOfCGMap2DResponseEvent(nameOfCGMap2DResponseEvent, createCGMap2DResponseEvent);
