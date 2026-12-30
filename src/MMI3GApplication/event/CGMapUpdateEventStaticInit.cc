/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGMapUpdateEvent=0x08126d1c _GLOBAL__I_typeOfCGMapUpdateEvent=0x08126d00 _Z41__static_initialization_and_destruction_0ii=0x08126c9c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCGMapUpdateEvent=0x09a6cdf8 */
#include "CHBEventType.h"

extern const char nameOfCGMapUpdateEvent[] __asm__("s_093ec2e0");

CHBEventType typeOfCGMapUpdateEvent(nameOfCGMapUpdateEvent);
