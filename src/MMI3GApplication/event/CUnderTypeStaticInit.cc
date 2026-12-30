/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCUnderType=0x08e73bbc _GLOBAL__I_typeOfCUnderType=0x08e73ba0 _Z41__static_initialization_and_destruction_0ii=0x08e73b3c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCUnderType=0x09d11784 */
#include "CHBEventType.h"

extern const char nameOfCUnderType[] __asm__("s_0986ea24");

CHBEventType typeOfCUnderType(nameOfCUnderType);
