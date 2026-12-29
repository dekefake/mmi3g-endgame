/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBBrowserAskWhenLeavingSecureConnEvent=0x083a5e9c _GLOBAL__I_typeOfCHBBrowserAskWhenLeavingSecureConnEvent=0x083a5e80 _Z41__static_initialization_and_destruction_0ii=0x083a5e1c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBBrowserAskWhenLeavingSecureConnEvent=0x09cd98d8 */
#include "CHBEventType.h"

extern const char nameOfCHBBrowserAskWhenLeavingSecureConnEvent[] __asm__("s_094eb004");

CHBEventType typeOfCHBBrowserAskWhenLeavingSecureConnEvent(nameOfCHBBrowserAskWhenLeavingSecureConnEvent);
