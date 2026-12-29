/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCOptNode=0x08e77254 _GLOBAL__I_typeOfCOptNode=0x08e77238 _Z41__static_initialization_and_destruction_0ii=0x08e77188 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCOptNode=0x09d117cc */
#include "CHBEventType.h"

extern const char nameOfCOptNode[] __asm__("s_0986f01c");

CHBEventType typeOfCOptNode(nameOfCOptNode);
