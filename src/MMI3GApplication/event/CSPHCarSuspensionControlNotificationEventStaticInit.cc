/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHCarSuspensionControlNotificationEvent=0x09165d34 _GLOBAL__I_typeOfCSPHCarSuspensionControlNotificationEvent=0x09165d18 _Z41__static_initialization_and_destruction_0ii=0x09165cb4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPHCarSuspensionControlNotificationEvent=0x09d807f8 */
#include "CHBEventType.h"

extern const char nameOfCSPHCarSuspensionControlNotificationEvent[] __asm__("s_099d4f0c");

CHBEventType typeOfCSPHCarSuspensionControlNotificationEvent(nameOfCSPHCarSuspensionControlNotificationEvent);
