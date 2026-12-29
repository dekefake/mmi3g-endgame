/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBBrowserCloseWindowEvent=0x083a5b40 _GLOBAL__I_typeOfCHBBrowserCloseWindowEvent=0x083a5b24 _Z41__static_initialization_and_destruction_0ii=0x083a5ac0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBBrowserCloseWindowEvent=0x09cd98c8 */
#include "CHBEventType.h"

extern const char nameOfCHBBrowserCloseWindowEvent[] __asm__("s_094eaf84");

CHBEventType typeOfCHBBrowserCloseWindowEvent(nameOfCHBBrowserCloseWindowEvent);
