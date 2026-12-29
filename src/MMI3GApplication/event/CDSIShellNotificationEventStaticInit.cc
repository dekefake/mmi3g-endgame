/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCDSIShellNotificationEvent=0x087061a0 _GLOBAL__I_typeOfCDSIShellNotificationEvent=0x08706184 _Z41__static_initialization_and_destruction_0ii=0x08706120 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCDSIShellNotificationEvent=0x09cf6300 */
#include "CHBEventType.h"

extern const char nameOfCDSIShellNotificationEvent[] __asm__("s_095d74ac");

CHBEventType typeOfCDSIShellNotificationEvent(nameOfCDSIShellNotificationEvent);
