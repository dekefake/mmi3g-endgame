/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getInstanceTrace=0x088e7b70 _GLOBAL__I_getInstanceTrace=0x088e7b54 _Z41__static_initialization_and_destruction_0ii=0x088e79f4 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 activateTrace=0x09d023cc constructTrace=0x09d023c0 deleteThisTrace=0x09d0239c getInstanceTrace=0x09d023d8 mutex=0x09d02394 setNotificationTrace=0x09d023a8 updateDomainStateTrace=0x09d023b4 */
#include "CHBTraceInfo.h"
#include "CHBMutex.h"

extern const char getInstanceTraceName[] __asm__("s_096aee14");
extern const char activateTraceName[] __asm__("s_096aee50");
extern const char constructTraceName[] __asm__("s_096aee88");
extern const char updateDomainStateTraceName[] __asm__("s_096aeec0");
extern const char setNotificationTraceName[] __asm__("s_096aef00");
extern const char deleteThisTraceName[] __asm__("s_096aef40");

CHBTraceInfo getInstanceTrace(getInstanceTraceName);
CHBTraceInfo activateTrace(activateTraceName);
CHBTraceInfo constructTrace(constructTraceName);
CHBTraceInfo updateDomainStateTrace(updateDomainStateTraceName);
CHBTraceInfo setNotificationTrace(setNotificationTraceName);
CHBTraceInfo deleteThisTrace(deleteThisTraceName);
CHBMutexPair mutex(1, 0);
