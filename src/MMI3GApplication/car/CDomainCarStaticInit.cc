/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getInstanceTrace=0x088e8e3c _GLOBAL__I_getInstanceTrace=0x088e8e20 _Z41__static_initialization_and_destruction_0ii=0x088e8ce4 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructTrace=0x09d024b0 deleteThisTrace=0x09d0248c getInstanceTrace=0x09d024bc mutex=0x09d02484 processEventTrace=0x09d024a4 setNotificationTrace=0x09d02498 */
#include "CHBTraceInfo.h"
#include "CHBMutex.h"

extern const char getInstanceTraceName[] __asm__("s_096af4dc");
extern const char constructTraceName[] __asm__("s_096af50c");
extern const char processEventTraceName[] __asm__("s_096af538");
extern const char setNotificationTraceName[] __asm__("s_096af568");
extern const char deleteThisTraceName[] __asm__("s_096af59c");

CHBTraceInfo getInstanceTrace(getInstanceTraceName);
CHBTraceInfo constructTrace(constructTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo setNotificationTrace(setNotificationTraceName);
CHBTraceInfo deleteThisTrace(deleteThisTraceName);
CHBMutexPair mutex(1, 0);
