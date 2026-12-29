/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHSSSNotificationEvent=0x091b0b80 _GLOBAL__I_typeOfCSPHSSSNotificationEvent=0x091b0b64 _Z41__static_initialization_and_destruction_0ii=0x091b0b00 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPHSSSNotificationEvent=0x09d811b8 */
#include "CHBEventType.h"

extern const char nameOfCSPHSSSNotificationEvent[] __asm__("s_099d9b80");

CHBEventType typeOfCSPHSSSNotificationEvent(nameOfCSPHSSSNotificationEvent);
