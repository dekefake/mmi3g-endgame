/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBBrowserLoadUnsecurePageEvent=0x083a4d54 _GLOBAL__I_typeOfCHBBrowserLoadUnsecurePageEvent=0x083a4d38 _Z41__static_initialization_and_destruction_0ii=0x083a4cd4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBBrowserLoadUnsecurePageEvent=0x09cd9888 */
#include "CHBEventType.h"

extern const char nameOfCHBBrowserLoadUnsecurePageEvent[] __asm__("s_094eadb0");

CHBEventType typeOfCHBBrowserLoadUnsecurePageEvent(nameOfCHBBrowserLoadUnsecurePageEvent);
