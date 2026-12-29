/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCNavContainer=0x08e3f260 _GLOBAL__I_typeOfCNavContainer=0x08e3f244 _Z41__static_initialization_and_destruction_0ii=0x08e3f1e0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCNavContainer=0x09d110f4 */
#include "CHBEventType.h"

extern const char nameOfCNavContainer[] __asm__("s_0986a190");

CHBEventType typeOfCNavContainer(nameOfCNavContainer);
