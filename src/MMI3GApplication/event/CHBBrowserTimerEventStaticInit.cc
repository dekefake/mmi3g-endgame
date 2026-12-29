/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBBrowserTimerEvent=0x083a4178 _GLOBAL__I_typeOfCHBBrowserTimerEvent=0x083a415c _Z41__static_initialization_and_destruction_0ii=0x083a40f8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBBrowserTimerEvent=0x09cd984c */
#include "CHBEventType.h"

extern const char nameOfCHBBrowserTimerEvent[] __asm__("s_094eabec");

CHBEventType typeOfCHBBrowserTimerEvent(nameOfCHBBrowserTimerEvent);
