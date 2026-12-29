/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHSoundNotificationEvent=0x091ae830 _GLOBAL__I_typeOfCSPHSoundNotificationEvent=0x091ae814 _Z41__static_initialization_and_destruction_0ii=0x091ae7b0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPHSoundNotificationEvent=0x09d81168 */
#include "CHBEventType.h"

extern const char nameOfCSPHSoundNotificationEvent[] __asm__("s_099d99ec");

CHBEventType typeOfCSPHSoundNotificationEvent(nameOfCSPHSoundNotificationEvent);
