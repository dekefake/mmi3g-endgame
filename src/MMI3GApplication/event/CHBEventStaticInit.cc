/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBEvent=0x0807691c _GLOBAL__I_typeOfCHBEvent=0x08076900 _Z41__static_initialization_and_destruction_0ii=0x0807689c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBEvent=0x09a6b4bc */
#include "CHBEventType.h"

extern const char nameOfCHBEvent[] __asm__("s_093d5304");

CHBEventType typeOfCHBEvent(nameOfCHBEvent);
