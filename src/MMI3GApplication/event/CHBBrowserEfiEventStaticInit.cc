/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBBrowserEfiEvent=0x083a5690 _GLOBAL__I_typeOfCHBBrowserEfiEvent=0x083a5674 _Z41__static_initialization_and_destruction_0ii=0x083a5610 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBBrowserEfiEvent=0x09cd98b0 */
#include "CHBEventType.h"

extern const char nameOfCHBBrowserEfiEvent[] __asm__("s_094eaedc");

CHBEventType typeOfCHBBrowserEfiEvent(nameOfCHBBrowserEfiEvent);
