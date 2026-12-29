/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMmeNotificationEvent=0x084668fc _GLOBAL__I_typeOfCSGMmeNotificationEvent=0x084668e0 _Z41__static_initialization_and_destruction_0ii=0x0846687c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSGMmeNotificationEvent=0x09cdc714 */
#include "CHBEventType.h"

extern const char nameOfCSGMmeNotificationEvent[] __asm__("s_0951d1a8");

CHBEventType typeOfCSGMmeNotificationEvent(nameOfCSGMmeNotificationEvent);
