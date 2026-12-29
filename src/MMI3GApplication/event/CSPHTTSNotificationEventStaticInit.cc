/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHTTSNotificationEvent=0x087388c4 _GLOBAL__I_typeOfCSPHTTSNotificationEvent=0x087388a8 _Z41__static_initialization_and_destruction_0ii=0x08738844 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPHTTSNotificationEvent=0x09cf66d0 */
#include "CHBEventType.h"

extern const char nameOfCSPHTTSNotificationEvent[] __asm__("s_095d9f64");

CHBEventType typeOfCSPHTTSNotificationEvent(nameOfCSPHTTSNotificationEvent);
