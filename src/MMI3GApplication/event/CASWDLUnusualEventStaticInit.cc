/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCASWDLUnusualEvent=0x086a92d4 _GLOBAL__I_typeOfCASWDLUnusualEvent=0x086a92b8 _Z41__static_initialization_and_destruction_0ii=0x086a9254 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCASWDLUnusualEvent=0x09ce4bd4 */
#include "CHBEventType.h"

extern const char nameOfCASWDLUnusualEvent[] __asm__("s_095c1c4c");

CHBEventType typeOfCASWDLUnusualEvent(nameOfCASWDLUnusualEvent);
