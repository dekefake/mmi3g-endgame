/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getInstanceTrace=0x088eb7ac _GLOBAL__I_getInstanceTrace=0x088eb790 _Z41__static_initialization_and_destruction_0ii=0x088eb610 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 activateTrace=0x09d02678 constructTrace=0x09d02684 deleteThisTrace=0x09d02648 getInstanceTrace=0x09d02690 mutex=0x09d02640 processAudioEventTrace=0x09d0266c processTimerEventTrace=0x09d02660 setNotificationTrace=0x09d02654 */
#include "CHBTraceInfo.h"
#include "CHBMutex.h"

extern const char getInstanceTraceName[] __asm__("s_096b042c");
extern const char constructTraceName[] __asm__("s_096b045c");
extern const char activateTraceName[] __asm__("s_096b048c");
extern const char processAudioEventTraceName[] __asm__("s_096b04bc");
extern const char processTimerEventTraceName[] __asm__("s_096b04f4");
extern const char setNotificationTraceName[] __asm__("s_096b052c");
extern const char deleteThisTraceName[] __asm__("s_096b0560");

CHBTraceInfo getInstanceTrace(getInstanceTraceName);
CHBTraceInfo constructTrace(constructTraceName);
CHBTraceInfo activateTrace(activateTraceName);
CHBTraceInfo processAudioEventTrace(processAudioEventTraceName);
CHBTraceInfo processTimerEventTrace(processTimerEventTraceName);
CHBTraceInfo setNotificationTrace(setNotificationTraceName);
CHBTraceInfo deleteThisTrace(deleteThisTraceName);
CHBMutexPair mutex(1, 0);
