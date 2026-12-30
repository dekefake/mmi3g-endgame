/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getInstanceTrace=0x088e9b94 _GLOBAL__I_getInstanceTrace=0x088e9b78 _Z41__static_initialization_and_destruction_0ii=0x088e9a18 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructTrace=0x09d02544 deleteThisTrace=0x09d02514 getInstanceTrace=0x09d02550 mutex=0x09d0250c processNaviEventTrace=0x09d0252c processTimerEventTrace=0x09d02520 setNotificationTrace=0x09d02538 */
#include "CHBTraceInfo.h"
#include "CHBMutex.h"

extern const char getInstanceTraceName[] __asm__("s_096af9ac");
extern const char constructTraceName[] __asm__("s_096af9dc");
extern const char setNotificationTraceName[] __asm__("s_096afa08");
extern const char processNaviEventTraceName[] __asm__("s_096afa3c");
extern const char processTimerEventTraceName[] __asm__("s_096afa70");
extern const char deleteThisTraceName[] __asm__("s_096afaa4");

CHBTraceInfo getInstanceTrace(getInstanceTraceName);
CHBTraceInfo constructTrace(constructTraceName);
CHBTraceInfo setNotificationTrace(setNotificationTraceName);
CHBTraceInfo processNaviEventTrace(processNaviEventTraceName);
CHBTraceInfo processTimerEventTrace(processTimerEventTraceName);
CHBTraceInfo deleteThisTrace(deleteThisTraceName);
CHBMutexPair mutex(1, 0);
