/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBDaemonInterfaceNotificationEvent=0x08c55a18 _GLOBAL__I_typeOfCHBDaemonInterfaceNotificationEvent=0x08c559fc _Z41__static_initialization_and_destruction_0ii=0x08c55998 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBDaemonInterfaceNotificationEvent=0x09d0a754 */
#include "CHBEventType.h"

extern const char nameOfCHBDaemonInterfaceNotificationEvent[] __asm__("s_098013d4");

CHBEventType typeOfCHBDaemonInterfaceNotificationEvent(nameOfCHBDaemonInterfaceNotificationEvent);
