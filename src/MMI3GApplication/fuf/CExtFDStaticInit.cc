/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCExtFD=0x08e6a974 _GLOBAL__I_typeOfCExtFD=0x08e6a958 _Z41__static_initialization_and_destruction_0ii=0x08e6a8a8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCExtFD=0x09d114d4 */
#include "CHBEventType.h"

extern const char nameOfCExtFD[] __asm__("s_0986e0f8");

CHBEventType typeOfCExtFD(nameOfCExtFD);
