/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBNavPositioningRSPEvent=0x081e8b54 _GLOBAL__I_typeOfCHBNavPositioningRSPEvent=0x081e8b38 _Z41__static_initialization_and_destruction_0ii=0x081e8ad4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBNavPositioningRSPEvent=0x09a76620 */
#include "CHBEventType.h"

extern const char nameOfCHBNavPositioningRSPEvent[] __asm__("s_094123e4");

CHBEventType typeOfCHBNavPositioningRSPEvent(nameOfCHBNavPositioningRSPEvent);
