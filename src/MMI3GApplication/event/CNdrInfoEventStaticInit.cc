/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCNdrInfoEvent=0x08542dcc _GLOBAL__I_typeOfCNdrInfoEvent=0x08542db0 _Z41__static_initialization_and_destruction_0ii=0x08542d4c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCNdrInfoEvent=0x09cdfe28 */
#include "CHBEventType.h"

extern const char nameOfCNdrInfoEvent[] __asm__("s_09554bc4");

CHBEventType typeOfCNdrInfoEvent(nameOfCNdrInfoEvent);
