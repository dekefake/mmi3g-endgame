/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBMOSTEvent=0x08ddac30 _GLOBAL__I_typeOfCHBMOSTEvent=0x08ddac14 _Z41__static_initialization_and_destruction_0ii=0x08ddabb0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBMOSTEvent=0x09d0fd78 */
#include "CHBEventType.h"

extern const char nameOfCHBMOSTEvent[] __asm__("s_098549a4");

CHBEventType typeOfCHBMOSTEvent(nameOfCHBMOSTEvent);
