/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBBrowserQuerySetLocationEvent=0x083a4550 _GLOBAL__I_typeOfCHBBrowserQuerySetLocationEvent=0x083a4534 _Z41__static_initialization_and_destruction_0ii=0x083a44d0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBBrowserQuerySetLocationEvent=0x09cd9860 */
#include "CHBEventType.h"

extern const char nameOfCHBBrowserQuerySetLocationEvent[] __asm__("s_094eac80");

CHBEventType typeOfCHBBrowserQuerySetLocationEvent(nameOfCHBBrowserQuerySetLocationEvent);
