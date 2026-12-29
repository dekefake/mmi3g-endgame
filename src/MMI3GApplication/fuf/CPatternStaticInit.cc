/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCPattern=0x08e71c30 _GLOBAL__I_typeOfCPattern=0x08e71c14 _Z41__static_initialization_and_destruction_0ii=0x08e71b68 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCPattern=0x09d115e0 */
#include "CHBEventType.h"

extern const char nameOfCPattern[] __asm__("s_0986e6e0");

CHBEventType typeOfCPattern(nameOfCPattern);
