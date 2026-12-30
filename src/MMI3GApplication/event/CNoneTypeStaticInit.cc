/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCNoneType=0x08e74650 _GLOBAL__I_typeOfCNoneType=0x08e74634 _Z41__static_initialization_and_destruction_0ii=0x08e745d0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCNoneType=0x09d11794 */
#include "CHBEventType.h"

extern const char nameOfCNoneType[] __asm__("s_0986ec4c");

CHBEventType typeOfCNoneType(nameOfCNoneType);
