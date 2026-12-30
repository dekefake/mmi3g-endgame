/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBMOSTControlNotificationEvent=0x08088eec _GLOBAL__I_typeOfCHBMOSTControlNotificationEvent=0x08088ed0 _Z41__static_initialization_and_destruction_0ii=0x08088e6c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBMOSTControlNotificationEvent=0x09a6b6d8 */
#include "CHBEventType.h"

extern const char nameOfCHBMOSTControlNotificationEvent[] __asm__("s_093d6d6c");

CHBEventType typeOfCHBMOSTControlNotificationEvent(nameOfCHBMOSTControlNotificationEvent);
