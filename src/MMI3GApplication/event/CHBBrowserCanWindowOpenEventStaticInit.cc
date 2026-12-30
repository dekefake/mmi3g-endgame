/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBBrowserCanWindowOpenEvent=0x083a5dcc _GLOBAL__I_typeOfCHBBrowserCanWindowOpenEvent=0x083a5db0 _Z41__static_initialization_and_destruction_0ii=0x083a5d4c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBBrowserCanWindowOpenEvent=0x09cd98d4 */
#include "CHBEventType.h"

extern const char nameOfCHBBrowserCanWindowOpenEvent[] __asm__("s_094eafe4");

CHBEventType typeOfCHBBrowserCanWindowOpenEvent(nameOfCHBBrowserCanWindowOpenEvent);
