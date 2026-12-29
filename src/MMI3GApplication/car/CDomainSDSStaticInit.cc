/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getInstanceTrace=0x088e8904 _GLOBAL__I_getInstanceTrace=0x088e88e8 _Z41__static_initialization_and_destruction_0ii=0x088e8788 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructTrace=0x09d0246c deleteThisTrace=0x09d0243c getInstanceTrace=0x09d02478 mutex=0x09d02434 processTTSEventTrace=0x09d02454 processTimerEventTrace=0x09d02460 setNotificationTrace=0x09d02448 */
#include "CHBTraceInfo.h"
#include "CHBMutex.h"

extern const char getInstanceTraceName[] __asm__("s_096af2d4");
extern const char constructTraceName[] __asm__("s_096af304");
extern const char processTimerEventTraceName[] __asm__("s_096af330");
extern const char processTTSEventTraceName[] __asm__("s_096af364");
extern const char setNotificationTraceName[] __asm__("s_096af398");
extern const char deleteThisTraceName[] __asm__("s_096af3cc");

CHBTraceInfo getInstanceTrace(getInstanceTraceName);
CHBTraceInfo constructTrace(constructTraceName);
CHBTraceInfo processTimerEventTrace(processTimerEventTraceName);
CHBTraceInfo processTTSEventTrace(processTTSEventTraceName);
CHBTraceInfo setNotificationTrace(setNotificationTraceName);
CHBTraceInfo deleteThisTrace(deleteThisTraceName);
CHBMutexPair mutex(1, 0);
