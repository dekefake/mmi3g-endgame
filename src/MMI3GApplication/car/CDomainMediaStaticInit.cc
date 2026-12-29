/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getInstanceTrace=0x088eafe4 _GLOBAL__I_getInstanceTrace=0x088eafc8 _Z41__static_initialization_and_destruction_0ii=0x088eae48 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 activateTrace=0x09d0261c constructTrace=0x09d02628 deleteThisTrace=0x09d025ec getInstanceTrace=0x09d02634 mutex=0x09d025e4 processMediaEventTrace=0x09d02610 processTimerEventTrace=0x09d02604 setNotificationTrace=0x09d025f8 */
#include "CHBTraceInfo.h"
#include "CHBMutex.h"

extern const char getInstanceTraceName[] __asm__("s_096b00b4");
extern const char constructTraceName[] __asm__("s_096b00e4");
extern const char activateTraceName[] __asm__("s_096b0114");
extern const char processMediaEventTraceName[] __asm__("s_096b0144");
extern const char processTimerEventTraceName[] __asm__("s_096b017c");
extern const char setNotificationTraceName[] __asm__("s_096b01b4");
extern const char deleteThisTraceName[] __asm__("s_096b01e8");

CHBTraceInfo getInstanceTrace(getInstanceTraceName);
CHBTraceInfo constructTrace(constructTraceName);
CHBTraceInfo activateTrace(activateTraceName);
CHBTraceInfo processMediaEventTrace(processMediaEventTraceName);
CHBTraceInfo processTimerEventTrace(processTimerEventTraceName);
CHBTraceInfo setNotificationTrace(setNotificationTraceName);
CHBTraceInfo deleteThisTrace(deleteThisTraceName);
CHBMutexPair mutex(1, 0);
