/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBNavMapRSPEvent=0x081e5c04 _GLOBAL__I_typeOfCHBNavMapRSPEvent=0x081e5be8 _Z41__static_initialization_and_destruction_0ii=0x081e5b84 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBNavMapRSPEvent=0x09a76510 */
#include "CHBEventType.h"

extern const char nameOfCHBNavMapRSPEvent[] __asm__("s_094113e0");

CHBEventType typeOfCHBNavMapRSPEvent(nameOfCHBNavMapRSPEvent);
