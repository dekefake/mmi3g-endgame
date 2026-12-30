/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGExclusiveFSMEvent=0x08354c50 _GLOBAL__I_typeOfCGExclusiveFSMEvent=0x08354c34 _Z41__static_initialization_and_destruction_0ii=0x08354bd0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCGExclusiveFSMEvent=0x09cd8ea4 */
#include "CHBEventType.h"

extern const char nameOfCGExclusiveFSMEvent[] __asm__("s_09491ca8");

CHBEventType typeOfCGExclusiveFSMEvent(nameOfCGExclusiveFSMEvent);
