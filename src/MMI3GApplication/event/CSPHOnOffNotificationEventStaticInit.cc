/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHOnOffNotificationEvent=0x0876922c _GLOBAL__I_typeOfCSPHOnOffNotificationEvent=0x08769210 _Z41__static_initialization_and_destruction_0ii=0x087691ac _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPHOnOffNotificationEvent=0x09cf76c8 */
#include "CHBEventType.h"

extern const char nameOfCSPHOnOffNotificationEvent[] __asm__("s_095e5468");

CHBEventType typeOfCSPHOnOffNotificationEvent(nameOfCSPHOnOffNotificationEvent);
