/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCADBRewriteTefEvent=0x08884dd4 _GLOBAL__I_typeOfCADBRewriteTefEvent=0x08884db8 _Z41__static_initialization_and_destruction_0ii=0x08884d54 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCADBRewriteTefEvent=0x09cff6cc */
#include "CHBEventType.h"

extern const char nameOfCADBRewriteTefEvent[] __asm__("s_09683ab0");

CHBEventType typeOfCADBRewriteTefEvent(nameOfCADBRewriteTefEvent);
