/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGTMCNotificationEvent=0x08da5318 _GLOBAL__I_typeOfCSGTMCNotificationEvent=0x08da52fc _Z41__static_initialization_and_destruction_0ii=0x08da5298 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSGTMCNotificationEvent=0x09d0f930 */
#include "CHBEventType.h"

extern const char nameOfCSGTMCNotificationEvent[] __asm__("s_0984d840");

CHBEventType typeOfCSGTMCNotificationEvent(nameOfCSGTMCNotificationEvent);
