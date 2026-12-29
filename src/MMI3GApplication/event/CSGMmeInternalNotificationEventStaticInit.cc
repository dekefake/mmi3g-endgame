/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMmeInternalNotificationEvent=0x08453278 _GLOBAL__I_typeOfCSGMmeInternalNotificationEvent=0x0845325c _Z41__static_initialization_and_destruction_0ii=0x084531f8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSGMmeInternalNotificationEvent=0x09cdc4e4 */
#include "CHBEventType.h"

extern const char nameOfCSGMmeInternalNotificationEvent[] __asm__("s_0951c088");

CHBEventType typeOfCSGMmeInternalNotificationEvent(nameOfCSGMmeInternalNotificationEvent);
