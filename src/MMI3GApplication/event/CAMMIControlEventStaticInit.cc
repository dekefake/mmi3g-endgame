/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCAMMIControlEvent=0x086b3944 _GLOBAL__I_typeOfCAMMIControlEvent=0x086b3928 _Z41__static_initialization_and_destruction_0ii=0x086b38c4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCAMMIControlEvent=0x09ce507c */
#include "CHBEventType.h"

extern const char nameOfCAMMIControlEvent[] __asm__("s_095c57b8");

CHBEventType typeOfCAMMIControlEvent(nameOfCAMMIControlEvent);
