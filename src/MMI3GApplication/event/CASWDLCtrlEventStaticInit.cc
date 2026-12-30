/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCASWDLCtrlEvent=0x086b385c _GLOBAL__I_typeOfCASWDLCtrlEvent=0x086b3840 _Z41__static_initialization_and_destruction_0ii=0x086b37dc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCASWDLCtrlEvent=0x09ce5078 */
#include "CHBEventType.h"

extern const char nameOfCASWDLCtrlEvent[] __asm__("s_095c5798");

CHBEventType typeOfCASWDLCtrlEvent(nameOfCASWDLCtrlEvent);
