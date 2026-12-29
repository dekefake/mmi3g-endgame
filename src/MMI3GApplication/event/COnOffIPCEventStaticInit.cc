/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCOnOffIPCEvent=0x086006c8 _GLOBAL__I_typeOfCOnOffIPCEvent=0x086006ac _Z41__static_initialization_and_destruction_0ii=0x08600648 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCOnOffIPCEvent=0x09ce2d70 */
#include "CHBEventType.h"

extern const char nameOfCOnOffIPCEvent[] __asm__("s_0959e3b8");

CHBEventType typeOfCOnOffIPCEvent(nameOfCOnOffIPCEvent);
