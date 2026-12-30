/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCASWDLSwEnabledEvent=0x0869dc1c _GLOBAL__I_typeOfCASWDLSwEnabledEvent=0x0869dc00 _Z41__static_initialization_and_destruction_0ii=0x0869db9c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCASWDLSwEnabledEvent=0x09ce4918 */
#include "CHBEventType.h"

extern const char nameOfCASWDLSwEnabledEvent[] __asm__("s_095bf2d4");

CHBEventType typeOfCASWDLSwEnabledEvent(nameOfCASWDLSwEnabledEvent);
