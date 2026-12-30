/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCCell=0x08e6c2a8 _GLOBAL__I_typeOfCCell=0x08e6c28c _Z41__static_initialization_and_destruction_0ii=0x08e6c228 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCCell=0x09d1151c */
#include "CHBEventType.h"

extern const char nameOfCCell[] __asm__("s_0986e3c8");

CHBEventType typeOfCCell(nameOfCCell);
