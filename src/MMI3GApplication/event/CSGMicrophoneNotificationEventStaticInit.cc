/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMicrophoneNotificationEvent=0x08fb675c _GLOBAL__I_typeOfCSGMicrophoneNotificationEvent=0x08fb6740 _Z41__static_initialization_and_destruction_0ii=0x08fb66dc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSGMicrophoneNotificationEvent=0x09d78260 */
#include "CHBEventType.h"

extern const char nameOfCSGMicrophoneNotificationEvent[] __asm__("s_09952188");

CHBEventType typeOfCSGMicrophoneNotificationEvent(nameOfCSGMicrophoneNotificationEvent);
