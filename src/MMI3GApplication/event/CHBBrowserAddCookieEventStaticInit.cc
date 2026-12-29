/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBBrowserAddCookieEvent=0x083a5f58 _GLOBAL__I_typeOfCHBBrowserAddCookieEvent=0x083a5f3c _Z41__static_initialization_and_destruction_0ii=0x083a5ed8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBBrowserAddCookieEvent=0x09cd98dc */
#include "CHBEventType.h"

extern const char nameOfCHBBrowserAddCookieEvent[] __asm__("s_094eb02c");

CHBEventType typeOfCHBBrowserAddCookieEvent(nameOfCHBBrowserAddCookieEvent);
