/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBMOSTErrorEvent=0x08ddab60 _GLOBAL__I_typeOfCHBMOSTErrorEvent=0x08ddab44 _Z41__static_initialization_and_destruction_0ii=0x08ddaae0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBMOSTErrorEvent=0x09d0fd74 */
#include "CHBEventType.h"

extern const char nameOfCHBMOSTErrorEvent[] __asm__("s_09854990");

CHBEventType typeOfCHBMOSTErrorEvent(nameOfCHBMOSTErrorEvent);
