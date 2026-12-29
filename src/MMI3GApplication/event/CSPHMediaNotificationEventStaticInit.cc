/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHMediaNotificationEvent=0x09186b40 _GLOBAL__I_typeOfCSPHMediaNotificationEvent=0x09186b24 _Z41__static_initialization_and_destruction_0ii=0x09186ac0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPHMediaNotificationEvent=0x09d80c30 */
#include "CHBEventType.h"

extern const char nameOfCSPHMediaNotificationEvent[] __asm__("s_099d70f4");

CHBEventType typeOfCSPHMediaNotificationEvent(nameOfCSPHMediaNotificationEvent);
