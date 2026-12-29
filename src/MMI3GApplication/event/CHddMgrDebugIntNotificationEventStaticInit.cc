/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHddMgrDebugIntNotificationEvent=0x085389c0 _GLOBAL__I_typeOfCHddMgrDebugIntNotificationEvent=0x085389a4 _Z41__static_initialization_and_destruction_0ii=0x08538940 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHddMgrDebugIntNotificationEvent=0x09cdfb68 */
#include "CHBEventType.h"

extern const char nameOfCHddMgrDebugIntNotificationEvent[] __asm__("s_09553408");

CHBEventType typeOfCHddMgrDebugIntNotificationEvent(nameOfCHddMgrDebugIntNotificationEvent);
