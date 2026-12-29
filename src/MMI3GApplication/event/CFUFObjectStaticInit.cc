/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCFUFObject=0x08e721ec _GLOBAL__I_typeOfCFUFObject=0x08e721d0 _Z41__static_initialization_and_destruction_0ii=0x08e7216c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCFUFObject=0x09d115ec */
#include "CHBEventType.h"

extern const char nameOfCFUFObject[] __asm__("s_0986e7d4");

CHBEventType typeOfCFUFObject(nameOfCFUFObject);
