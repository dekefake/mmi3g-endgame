/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getInstanceTrace=0x088e81ec _GLOBAL__I_getInstanceTrace=0x088e81d0 _Z41__static_initialization_and_destruction_0ii=0x088e8070 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructTrace=0x09d0241c deleteThisTrace=0x09d023ec getInstanceTrace=0x09d02428 mutex=0x09d023e4 processEventTrace=0x09d02404 setNotificationTrace=0x09d023f8 updateDomainStateTrace=0x09d02410 */
#include "CHBTraceInfo.h"
#include "CHBMutex.h"

extern const char getInstanceTraceName[] __asm__("s_096af038");
extern const char constructTraceName[] __asm__("s_096af068");
extern const char updateDomainStateTraceName[] __asm__("s_096af098");
extern const char processEventTraceName[] __asm__("s_096af0d0");
extern const char setNotificationTraceName[] __asm__("s_096af100");
extern const char deleteThisTraceName[] __asm__("s_096af134");

CHBTraceInfo getInstanceTrace(getInstanceTraceName);
CHBTraceInfo constructTrace(constructTraceName);
CHBTraceInfo updateDomainStateTrace(updateDomainStateTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo setNotificationTrace(setNotificationTraceName);
CHBTraceInfo deleteThisTrace(deleteThisTraceName);
CHBMutexPair mutex(1, 0);
