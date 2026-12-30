/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfISpecial=0x08e77bbc _GLOBAL__I_typeOfISpecial=0x08e77ba0 _Z41__static_initialization_and_destruction_0ii=0x08e77b3c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfISpecial=0x09d117d0 */
#include "CHBEventType.h"

extern const char nameOfISpecial[] __asm__("s_0986f094");

CHBEventType typeOfISpecial(nameOfISpecial);
