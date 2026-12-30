/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getInstanceTrace=0x088ea7a8 _GLOBAL__I_getInstanceTrace=0x088ea78c _Z41__static_initialization_and_destruction_0ii=0x088ea650 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructTrace=0x09d025cc deleteThisTrace=0x09d025a8 getInstanceTrace=0x09d025d8 mutex=0x09d025a0 processEventTrace=0x09d025c0 setNotificationTrace=0x09d025b4 */
#include "CHBTraceInfo.h"
#include "CHBMutex.h"

extern const char getInstanceTraceName[] __asm__("s_096afdcc");
extern const char constructTraceName[] __asm__("s_096afe04");
extern const char processEventTraceName[] __asm__("s_096afe38");
extern const char setNotificationTraceName[] __asm__("s_096afe70");
extern const char deleteThisTraceName[] __asm__("s_096afeac");

CHBTraceInfo getInstanceTrace(getInstanceTraceName);
CHBTraceInfo constructTrace(constructTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo setNotificationTrace(setNotificationTraceName);
CHBTraceInfo deleteThisTrace(deleteThisTraceName);
CHBMutexPair mutex(1, 0);
