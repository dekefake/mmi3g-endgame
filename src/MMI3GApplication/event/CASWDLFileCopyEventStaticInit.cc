/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCASWDLFileCopyEvent=0x0864c438 _GLOBAL__I_typeOfCASWDLFileCopyEvent=0x0864c41c _Z41__static_initialization_and_destruction_0ii=0x0864c3b8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCASWDLFileCopyEvent=0x09ce365c */
#include "CHBEventType.h"

extern const char nameOfCASWDLFileCopyEvent[] __asm__("s_095b1a24");

CHBEventType typeOfCASWDLFileCopyEvent(nameOfCASWDLFileCopyEvent);
