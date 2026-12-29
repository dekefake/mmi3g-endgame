/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBBrowserErrorMessageEvent=0x083a54e0 _GLOBAL__I_typeOfCHBBrowserErrorMessageEvent=0x083a54c4 _Z41__static_initialization_and_destruction_0ii=0x083a5460 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBBrowserErrorMessageEvent=0x09cd98a8 */
#include "CHBEventType.h"

extern const char nameOfCHBBrowserErrorMessageEvent[] __asm__("s_094eaea8");

CHBEventType typeOfCHBBrowserErrorMessageEvent(nameOfCHBBrowserErrorMessageEvent);
