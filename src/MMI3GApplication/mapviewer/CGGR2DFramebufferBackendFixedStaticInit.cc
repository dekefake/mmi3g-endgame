/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGMapRequestRedrawEvent=0x0933287c _GLOBAL__I_typeOfCGMapRequestRedrawEvent=0x09332860 _Z41__static_initialization_and_destruction_0ii=0x093327fc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCGMapRequestRedrawEvent=0x09d8a7b4 */
#include "CHBEventType.h"

extern const char nameOfCGMapRequestRedrawEvent[] __asm__("s_09a0f524");

CHBEventType typeOfCGMapRequestRedrawEvent(nameOfCGMapRequestRedrawEvent);
