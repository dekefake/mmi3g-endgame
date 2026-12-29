/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCASWDLContainerEvent=0x086eb2cc _GLOBAL__I_typeOfCASWDLContainerEvent=0x086eb2b0 _Z41__static_initialization_and_destruction_0ii=0x086eb24c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCASWDLContainerEvent=0x09cf58b0 */
#include "CHBEventType.h"

extern const char nameOfCASWDLContainerEvent[] __asm__("s_095ced60");

CHBEventType typeOfCASWDLContainerEvent(nameOfCASWDLContainerEvent);
