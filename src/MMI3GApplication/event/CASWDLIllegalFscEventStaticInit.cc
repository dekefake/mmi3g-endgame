/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCASWDLIllegalFscEvent=0x0869dadc _GLOBAL__I_typeOfCASWDLIllegalFscEvent=0x0869dac0 _Z41__static_initialization_and_destruction_0ii=0x0869da5c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCASWDLIllegalFscEvent=0x09ce4914 */
#include "CHBEventType.h"

extern const char nameOfCASWDLIllegalFscEvent[] __asm__("s_095bf290");

CHBEventType typeOfCASWDLIllegalFscEvent(nameOfCASWDLIllegalFscEvent);
