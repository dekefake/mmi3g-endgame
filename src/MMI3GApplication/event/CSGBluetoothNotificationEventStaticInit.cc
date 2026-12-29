/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGBluetoothNotificationEvent=0x08fb3f9c _GLOBAL__I_typeOfCSGBluetoothNotificationEvent=0x08fb3f80 _Z41__static_initialization_and_destruction_0ii=0x08fb3f1c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSGBluetoothNotificationEvent=0x09d78210 */
#include "CHBEventType.h"

extern const char nameOfCSGBluetoothNotificationEvent[] __asm__("s_09951fa4");

CHBEventType typeOfCSGBluetoothNotificationEvent(nameOfCSGBluetoothNotificationEvent);
