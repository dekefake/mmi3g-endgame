/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfIFDBuilder=0x08e71400 _GLOBAL__I_typeOfIFDBuilder=0x08e713e4 _Z41__static_initialization_and_destruction_0ii=0x08e71380 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfIFDBuilder=0x09d11590 */
#include "CHBEventType.h"

extern const char nameOfIFDBuilder[] __asm__("s_0986e5e0");

CHBEventType typeOfIFDBuilder(nameOfIFDBuilder);
