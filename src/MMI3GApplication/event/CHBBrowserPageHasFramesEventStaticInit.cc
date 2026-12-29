/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBBrowserPageHasFramesEvent=0x083a46d0 _GLOBAL__I_typeOfCHBBrowserPageHasFramesEvent=0x083a46b4 _Z41__static_initialization_and_destruction_0ii=0x083a4650 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBBrowserPageHasFramesEvent=0x09cd9868 */
#include "CHBEventType.h"

extern const char nameOfCHBBrowserPageHasFramesEvent[] __asm__("s_094eacbc");

CHBEventType typeOfCHBBrowserPageHasFramesEvent(nameOfCHBBrowserPageHasFramesEvent);
