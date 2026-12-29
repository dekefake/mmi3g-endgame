/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getInstanceTrace=0x088e93a4 _GLOBAL__I_getInstanceTrace=0x088e9388 _Z41__static_initialization_and_destruction_0ii=0x088e924c _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructTrace=0x09d024f4 deleteThisTrace=0x09d024d0 getInstanceTrace=0x09d02500 mutex=0x09d024c8 processEventTrace=0x09d024e8 setNotificationTrace=0x09d024dc */
#include "CHBTraceInfo.h"
#include "CHBMutex.h"

extern const char getInstanceTraceName[] __asm__("s_096af6b0");
extern const char constructTraceName[] __asm__("s_096af6e0");
extern const char processEventTraceName[] __asm__("s_096af710");
extern const char setNotificationTraceName[] __asm__("s_096af740");
extern const char deleteThisTraceName[] __asm__("s_096af774");

CHBTraceInfo getInstanceTrace(getInstanceTraceName);
CHBTraceInfo constructTrace(constructTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo setNotificationTrace(setNotificationTraceName);
CHBTraceInfo deleteThisTrace(deleteThisTraceName);
CHBMutexPair mutex(1, 0);
