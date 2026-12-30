/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCBrowserFSMEvent=0x0881e770 _GLOBAL__I_typeOfCBrowserFSMEvent=0x0881e754 _Z41__static_initialization_and_destruction_0ii=0x0881e6f0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCBrowserFSMEvent=0x09cfc734 */
#include "CHBEventType.h"

extern const char nameOfCBrowserFSMEvent[] __asm__("s_09657214");

CHBEventType typeOfCBrowserFSMEvent(nameOfCBrowserFSMEvent);
