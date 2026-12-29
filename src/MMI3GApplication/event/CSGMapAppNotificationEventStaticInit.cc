/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMapAppNotificationEvent=0x08dcc56c _GLOBAL__I_typeOfCSGMapAppNotificationEvent=0x08dcc550 _Z41__static_initialization_and_destruction_0ii=0x08dcc4ec _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSGMapAppNotificationEvent=0x09d0faa0 */
#include "CHBEventType.h"

extern const char nameOfCSGMapAppNotificationEvent[] __asm__("s_09851b04");

CHBEventType typeOfCSGMapAppNotificationEvent(nameOfCSGMapAppNotificationEvent);
