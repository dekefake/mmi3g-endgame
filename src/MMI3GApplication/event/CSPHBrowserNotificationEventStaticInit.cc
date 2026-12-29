/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHBrowserNotificationEvent=0x0913ed24 _GLOBAL__I_typeOfCSPHBrowserNotificationEvent=0x0913ed08 _Z41__static_initialization_and_destruction_0ii=0x0913eca4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPHBrowserNotificationEvent=0x09d804d8 */
#include "CHBEventType.h"

extern const char nameOfCSPHBrowserNotificationEvent[] __asm__("s_099d3428");

CHBEventType typeOfCSPHBrowserNotificationEvent(nameOfCSPHBrowserNotificationEvent);
