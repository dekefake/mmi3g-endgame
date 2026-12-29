/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBBrowserStoppedEvent=0x083a4230 _GLOBAL__I_typeOfCHBBrowserStoppedEvent=0x083a4214 _Z41__static_initialization_and_destruction_0ii=0x083a41b0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBBrowserStoppedEvent=0x09cd9850 */
#include "CHBEventType.h"

extern const char nameOfCHBBrowserStoppedEvent[] __asm__("s_094eac04");

CHBEventType typeOfCHBBrowserStoppedEvent(nameOfCHBBrowserStoppedEvent);
