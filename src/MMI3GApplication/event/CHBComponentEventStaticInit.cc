/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBComponentEvent=0x08073c94 _GLOBAL__I_typeOfCHBComponentEvent=0x08073c78 _Z41__static_initialization_and_destruction_0ii=0x08073c14 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBComponentEvent=0x09a6b3ac */
#include "CHBEventType.h"

extern const char nameOfCHBComponentEvent[] __asm__("s_093d5080");

CHBEventType typeOfCHBComponentEvent(nameOfCHBComponentEvent);
