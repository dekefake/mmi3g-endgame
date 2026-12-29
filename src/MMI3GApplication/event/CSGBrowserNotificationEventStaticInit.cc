/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGBrowserNotificationEvent=0x08f6b0f0 _GLOBAL__I_typeOfCSGBrowserNotificationEvent=0x08f6b0d4 _Z41__static_initialization_and_destruction_0ii=0x08f6b070 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSGBrowserNotificationEvent=0x09d769ec */
#include "CHBEventType.h"

extern const char nameOfCSGBrowserNotificationEvent[] __asm__("s_099310e8");

CHBEventType typeOfCSGBrowserNotificationEvent(nameOfCSGBrowserNotificationEvent);
