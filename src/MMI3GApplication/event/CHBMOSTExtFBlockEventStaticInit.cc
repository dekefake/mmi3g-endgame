/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBMOSTExtFBlockEvent=0x08dda9dc _GLOBAL__I_typeOfCHBMOSTExtFBlockEvent=0x08dda9c0 _Z41__static_initialization_and_destruction_0ii=0x08dda95c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBMOSTExtFBlockEvent=0x09d0fd6c */
#include "CHBEventType.h"

extern const char nameOfCHBMOSTExtFBlockEvent[] __asm__("s_09854960");

CHBEventType typeOfCHBMOSTExtFBlockEvent(nameOfCHBMOSTExtFBlockEvent);
