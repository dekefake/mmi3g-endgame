/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBBrowserPageHasLinkEvent=0x083a4610 _GLOBAL__I_typeOfCHBBrowserPageHasLinkEvent=0x083a45f4 _Z41__static_initialization_and_destruction_0ii=0x083a4590 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBBrowserPageHasLinkEvent=0x09cd9864 */
#include "CHBEventType.h"

extern const char nameOfCHBBrowserPageHasLinkEvent[] __asm__("s_094eaca0");

CHBEventType typeOfCHBBrowserPageHasLinkEvent(nameOfCHBBrowserPageHasLinkEvent);
