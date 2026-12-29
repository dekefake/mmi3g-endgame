/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBBrowserMouseOverInfoEvent=0x083a4a98 _GLOBAL__I_typeOfCHBBrowserMouseOverInfoEvent=0x083a4a7c _Z41__static_initialization_and_destruction_0ii=0x083a4a18 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBBrowserMouseOverInfoEvent=0x09cd987c */
#include "CHBEventType.h"

extern const char nameOfCHBBrowserMouseOverInfoEvent[] __asm__("s_094ead58");

CHBEventType typeOfCHBBrowserMouseOverInfoEvent(nameOfCHBBrowserMouseOverInfoEvent);
