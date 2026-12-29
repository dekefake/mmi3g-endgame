/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCNodeCell=0x08e6c15c _GLOBAL__I_typeOfCNodeCell=0x08e6c140 _Z41__static_initialization_and_destruction_0ii=0x08e6c070 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCNodeCell=0x09d11518 */
#include "CHBEventType.h"

extern const char nameOfCNodeCell[] __asm__("s_0986e380");

CHBEventType typeOfCNodeCell(nameOfCNodeCell);
