/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBBrowserNewWindowEvent=0x083a479c _GLOBAL__I_typeOfCHBBrowserNewWindowEvent=0x083a4780 _Z41__static_initialization_and_destruction_0ii=0x083a471c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBBrowserNewWindowEvent=0x09cd986c */
#include "CHBEventType.h"

extern const char nameOfCHBBrowserNewWindowEvent[] __asm__("s_094eacdc");

CHBEventType typeOfCHBBrowserNewWindowEvent(nameOfCHBBrowserNewWindowEvent);
