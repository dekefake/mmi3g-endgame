/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBBrowserSetPreferencesEvent=0x083a42fc _GLOBAL__I_typeOfCHBBrowserSetPreferencesEvent=0x083a42e0 _Z41__static_initialization_and_destruction_0ii=0x083a427c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBBrowserSetPreferencesEvent=0x09cd9854 */
#include "CHBEventType.h"

extern const char nameOfCHBBrowserSetPreferencesEvent[] __asm__("s_094eac1c");

CHBEventType typeOfCHBBrowserSetPreferencesEvent(nameOfCHBBrowserSetPreferencesEvent);
