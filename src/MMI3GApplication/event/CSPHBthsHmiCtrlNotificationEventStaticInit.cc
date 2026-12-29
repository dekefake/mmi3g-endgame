/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHBthsHmiCtrlNotificationEvent=0x09141018 _GLOBAL__I_typeOfCSPHBthsHmiCtrlNotificationEvent=0x09140ffc _Z41__static_initialization_and_destruction_0ii=0x09140f98 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPHBthsHmiCtrlNotificationEvent=0x09d80528 */
#include "CHBEventType.h"

extern const char nameOfCSPHBthsHmiCtrlNotificationEvent[] __asm__("s_099d3604");

CHBEventType typeOfCSPHBthsHmiCtrlNotificationEvent(nameOfCSPHBthsHmiCtrlNotificationEvent);
