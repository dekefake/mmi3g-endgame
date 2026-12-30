/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBBrowserAcceptCookieEvent=0x083a6110 _GLOBAL__I_typeOfCHBBrowserAcceptCookieEvent=0x083a60f4 _Z41__static_initialization_and_destruction_0ii=0x083a6090 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBBrowserAcceptCookieEvent=0x09cd98e4 */
#include "CHBEventType.h"

extern const char nameOfCHBBrowserAcceptCookieEvent[] __asm__("s_094eb068");

CHBEventType typeOfCHBBrowserAcceptCookieEvent(nameOfCHBBrowserAcceptCookieEvent);
