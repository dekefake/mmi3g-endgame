/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBTimerEvent=0x0809af3c _GLOBAL__I_typeOfCHBTimerEvent=0x0809af20 _Z41__static_initialization_and_destruction_0ii=0x0809aebc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBTimerEvent=0x09a6b94c */
#include "CHBEventType.h"

extern const char nameOfCHBTimerEvent[] __asm__("s_093d84fc");

CHBEventType typeOfCHBTimerEvent(nameOfCHBTimerEvent);
