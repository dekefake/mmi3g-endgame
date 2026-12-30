/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCTMCTunerNotificationEvent=0x08e4af54 _GLOBAL__I_typeOfCSNCTMCTunerNotificationEvent=0x08e4af38 _Z41__static_initialization_and_destruction_0ii=0x08e4aed4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSNCTMCTunerNotificationEvent=0x09d112a8 */
#include "CHBEventType.h"

extern const char nameOfCSNCTMCTunerNotificationEvent[] __asm__("s_0986c800");

CHBEventType typeOfCSNCTMCTunerNotificationEvent(nameOfCSNCTMCTunerNotificationEvent);
