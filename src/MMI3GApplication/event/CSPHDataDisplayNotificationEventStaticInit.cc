/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHDataDisplayNotificationEvent=0x09172d64 _GLOBAL__I_typeOfCSPHDataDisplayNotificationEvent=0x09172d48 _Z41__static_initialization_and_destruction_0ii=0x09172ce4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCSPHDataDisplayNotificationEvent=0x09d80938 */
#include "CHBEventType.h"

extern const char nameOfCSPHDataDisplayNotificationEvent[] __asm__("s_099d58a8");

CHBEventType typeOfCSPHDataDisplayNotificationEvent(nameOfCSPHDataDisplayNotificationEvent);
