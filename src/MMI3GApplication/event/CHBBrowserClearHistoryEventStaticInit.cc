/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBBrowserClearHistoryEvent=0x083a5bf8 _GLOBAL__I_typeOfCHBBrowserClearHistoryEvent=0x083a5bdc _Z41__static_initialization_and_destruction_0ii=0x083a5b78 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBBrowserClearHistoryEvent=0x09cd98cc */
#include "CHBEventType.h"

extern const char nameOfCHBBrowserClearHistoryEvent[] __asm__("s_094eafa0");

CHBEventType typeOfCHBBrowserClearHistoryEvent(nameOfCHBBrowserClearHistoryEvent);
