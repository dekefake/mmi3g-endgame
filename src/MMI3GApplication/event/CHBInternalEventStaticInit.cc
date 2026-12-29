/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBInternalEvent=0x08075c78 _GLOBAL__I_typeOfCHBInternalEvent=0x08075c5c _Z41__static_initialization_and_destruction_0ii=0x08075bf8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBInternalEvent=0x09a6b4ac */
#include "CHBEventType.h"

extern const char nameOfCHBInternalEvent[] __asm__("s_093d525c");

CHBEventType typeOfCHBInternalEvent(nameOfCHBInternalEvent);
