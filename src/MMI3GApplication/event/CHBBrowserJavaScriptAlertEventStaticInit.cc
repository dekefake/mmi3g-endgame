/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBBrowserJavaScriptAlertEvent=0x083a5040 _GLOBAL__I_typeOfCHBBrowserJavaScriptAlertEvent=0x083a5024 _Z41__static_initialization_and_destruction_0ii=0x083a4fc0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBBrowserJavaScriptAlertEvent=0x09cd9894 */
#include "CHBEventType.h"

extern const char nameOfCHBBrowserJavaScriptAlertEvent[] __asm__("s_094eae10");

CHBEventType typeOfCHBBrowserJavaScriptAlertEvent(nameOfCHBBrowserJavaScriptAlertEvent);
