/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGHDTunerNotificationEvent=0x08fae1f0 _GLOBAL__I_typeOfCSGHDTunerNotificationEvent=0x08fae1d4 _Z41__static_initialization_and_destruction_0ii=0x08fae170 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSGHDTunerNotificationEvent=0x09d78188 */
#include "CHBEventType.h"

extern const char nameOfCSGHDTunerNotificationEvent[] __asm__("s_09951a2c");

CHBEventType typeOfCSGHDTunerNotificationEvent(nameOfCSGHDTunerNotificationEvent);
