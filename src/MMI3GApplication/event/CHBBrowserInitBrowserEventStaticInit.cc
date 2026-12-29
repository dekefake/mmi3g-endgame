/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBBrowserInitBrowserEvent=0x083a510c _GLOBAL__I_typeOfCHBBrowserInitBrowserEvent=0x083a50f0 _Z41__static_initialization_and_destruction_0ii=0x083a508c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBBrowserInitBrowserEvent=0x09cd9898 */
#include "CHBEventType.h"

extern const char nameOfCHBBrowserInitBrowserEvent[] __asm__("s_094eae30");

CHBEventType typeOfCHBBrowserInitBrowserEvent(nameOfCHBBrowserInitBrowserEvent);
