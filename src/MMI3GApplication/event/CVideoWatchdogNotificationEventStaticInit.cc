/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCVideoWatchdogNotificationEvent=0x0843060c _GLOBAL__I_typeOfCVideoWatchdogNotificationEvent=0x084305f0 _Z41__static_initialization_and_destruction_0ii=0x0843058c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCVideoWatchdogNotificationEvent=0x09cdbf68 */
#include "CHBEventType.h"

extern const char nameOfCVideoWatchdogNotificationEvent[] __asm__("s_09514124");

CHBEventType typeOfCVideoWatchdogNotificationEvent(nameOfCVideoWatchdogNotificationEvent);
