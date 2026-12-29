/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBBrowserDnsRequestEvent=0x083a5910 _GLOBAL__I_typeOfCHBBrowserDnsRequestEvent=0x083a58f4 _Z41__static_initialization_and_destruction_0ii=0x083a5890 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBBrowserDnsRequestEvent=0x09cd98bc */
#include "CHBEventType.h"

extern const char nameOfCHBBrowserDnsRequestEvent[] __asm__("s_094eaf30");

CHBEventType typeOfCHBBrowserDnsRequestEvent(nameOfCHBBrowserDnsRequestEvent);
