/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBLogDevInfoEvent=0x0808e848 _GLOBAL__I_typeOfCHBLogDevInfoEvent=0x0808e82c _Z41__static_initialization_and_destruction_0ii=0x0808e7c8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBLogDevInfoEvent=0x09a6b81c */
#include "CHBEventType.h"

extern const char nameOfCHBLogDevInfoEvent[] __asm__("s_093d7498");

CHBEventType typeOfCHBLogDevInfoEvent(nameOfCHBLogDevInfoEvent);
