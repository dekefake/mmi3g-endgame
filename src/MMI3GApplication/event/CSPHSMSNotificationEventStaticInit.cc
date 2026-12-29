/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHSMSNotificationEvent=0x091a8fd0 _GLOBAL__I_typeOfCSPHSMSNotificationEvent=0x091a8fb4 _Z41__static_initialization_and_destruction_0ii=0x091a8f50 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPHSMSNotificationEvent=0x09d81118 */
#include "CHBEventType.h"

extern const char nameOfCSPHSMSNotificationEvent[] __asm__("s_099d9640");

CHBEventType typeOfCSPHSMSNotificationEvent(nameOfCSPHSMSNotificationEvent);
