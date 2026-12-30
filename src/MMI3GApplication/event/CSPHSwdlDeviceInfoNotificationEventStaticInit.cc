/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHSwdlDeviceInfoNotificationEvent=0x08721d00 _GLOBAL__I_typeOfCSPHSwdlDeviceInfoNotificationEvent=0x08721ce4 _Z41__static_initialization_and_destruction_0ii=0x08721c80 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPHSwdlDeviceInfoNotificationEvent=0x09cf6520 */
#include "CHBEventType.h"

extern const char nameOfCSPHSwdlDeviceInfoNotificationEvent[] __asm__("s_095d8c00");

CHBEventType typeOfCSPHSwdlDeviceInfoNotificationEvent(nameOfCSPHSwdlDeviceInfoNotificationEvent);
