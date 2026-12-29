/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHConManNotificationEvent=0x09167cb4 _GLOBAL__I_typeOfCSPHConManNotificationEvent=0x09167c98 _Z41__static_initialization_and_destruction_0ii=0x09167c34 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPHConManNotificationEvent=0x09d80848 */
#include "CHBEventType.h"

extern const char nameOfCSPHConManNotificationEvent[] __asm__("s_099d5124");

CHBEventType typeOfCSPHConManNotificationEvent(nameOfCSPHConManNotificationEvent);
