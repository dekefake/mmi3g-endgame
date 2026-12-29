/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCNormalType=0x08e74360 _GLOBAL__I_typeOfCNormalType=0x08e74344 _Z41__static_initialization_and_destruction_0ii=0x08e742e0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCNormalType=0x09d11790 */
#include "CHBEventType.h"

extern const char nameOfCNormalType[] __asm__("s_0986ebb4");

CHBEventType typeOfCNormalType(nameOfCNormalType);
