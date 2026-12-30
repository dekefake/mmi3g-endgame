/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCASWDLHintEvent=0x0869915c _GLOBAL__I_typeOfCASWDLHintEvent=0x08699140 _Z41__static_initialization_and_destruction_0ii=0x086990dc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCASWDLHintEvent=0x09ce4838 */
#include "CHBEventType.h"

extern const char nameOfCASWDLHintEvent[] __asm__("s_095be4f0");

CHBEventType typeOfCASWDLHintEvent(nameOfCASWDLHintEvent);
