/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBBrowserErrorEvent=0x083a55c0 _GLOBAL__I_typeOfCHBBrowserErrorEvent=0x083a55a4 _Z41__static_initialization_and_destruction_0ii=0x083a5540 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBBrowserErrorEvent=0x09cd98ac */
#include "CHBEventType.h"

extern const char nameOfCHBBrowserErrorEvent[] __asm__("s_094eaec4");

CHBEventType typeOfCHBBrowserErrorEvent(nameOfCHBBrowserErrorEvent);
