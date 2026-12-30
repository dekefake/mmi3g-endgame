/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHCarComfortNotificationEvent=0x0914fdc0 _GLOBAL__I_typeOfCSPHCarComfortNotificationEvent=0x0914fda4 _Z41__static_initialization_and_destruction_0ii=0x0914fd40 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPHCarComfortNotificationEvent=0x09d80618 */
#include "CHBEventType.h"

extern const char nameOfCSPHCarComfortNotificationEvent[] __asm__("s_099d3f84");

CHBEventType typeOfCSPHCarComfortNotificationEvent(nameOfCSPHCarComfortNotificationEvent);
