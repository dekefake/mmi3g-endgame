/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfEvent=0x08e73250 _GLOBAL__I_typeOfEvent=0x08e73234 _Z41__static_initialization_and_destruction_0ii=0x08e73164 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfEvent=0x09d1177c */
#include "CHBEventType.h"

extern const char nameOfEvent[] __asm__("s_0986e904");

CHBEventType typeOfEvent(nameOfEvent);
