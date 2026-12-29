/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getInstanceTrace=0x088e74dc _GLOBAL__I_getInstanceTrace=0x088e74c0 _Z41__static_initialization_and_destruction_0ii=0x088e7360 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 activateTrace=0x09d02364 constructTrace=0x09d0237c constructorTrace=0x09d0234c deleteThisTrace=0x09d02358 getInstanceTrace=0x09d02388 mutex=0x09d02344 setNotificationTrace=0x09d02370 */
#include "CHBTraceInfo.h"
#include "CHBMutex.h"

extern const char getInstanceTraceName[] __asm__("s_096ae9ac");
extern const char constructTraceName[] __asm__("s_096ae9e4");
extern const char setNotificationTraceName[] __asm__("s_096aea18");
extern const char activateTraceName[] __asm__("s_096aea54");
extern const char deleteThisTraceName[] __asm__("s_096aea88");
extern const char constructorTraceName[] __asm__("s_096aeac0");

CHBTraceInfo getInstanceTrace(getInstanceTraceName);
CHBTraceInfo constructTrace(constructTraceName);
CHBTraceInfo setNotificationTrace(setNotificationTraceName);
CHBTraceInfo activateTrace(activateTraceName);
CHBTraceInfo deleteThisTrace(deleteThisTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBMutexPair mutex(1, 0);
