/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGMapCompassNotificationEvent=0x08d235bc _GLOBAL__I_typeOfCGMapCompassNotificationEvent=0x08d235a0 _Z41__static_initialization_and_destruction_0ii=0x08d2353c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCGMapCompassNotificationEvent=0x09d0d074 */
#include "CHBEventType.h"

extern const char nameOfCGMapCompassNotificationEvent[] __asm__("s_09832b58");

CHBEventType typeOfCGMapCompassNotificationEvent(nameOfCGMapCompassNotificationEvent);
