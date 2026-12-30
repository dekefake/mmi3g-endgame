/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHTIMTunerNotificationEvent=0x091b9798 _GLOBAL__I_typeOfCSPHTIMTunerNotificationEvent=0x091b977c _Z41__static_initialization_and_destruction_0ii=0x091b9718 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPHTIMTunerNotificationEvent=0x09d812b4 */
#include "CHBEventType.h"

extern const char nameOfCSPHTIMTunerNotificationEvent[] __asm__("s_099da370");

CHBEventType typeOfCSPHTIMTunerNotificationEvent(nameOfCSPHTIMTunerNotificationEvent);
