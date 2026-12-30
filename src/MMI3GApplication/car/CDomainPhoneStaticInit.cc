/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getInstanceTrace=0x088ea240 _GLOBAL__I_getInstanceTrace=0x088ea224 _Z41__static_initialization_and_destruction_0ii=0x088ea0e8 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructTrace=0x09d02588 deleteThisTrace=0x09d02564 getInstanceTrace=0x09d02594 mutex=0x09d0255c processEventTrace=0x09d0257c setNotificationTrace=0x09d02570 */
#include "CHBTraceInfo.h"
#include "CHBMutex.h"

extern const char getInstanceTraceName[] __asm__("s_096afbd4");
extern const char constructTraceName[] __asm__("s_096afc04");
extern const char processEventTraceName[] __asm__("s_096afc34");
extern const char setNotificationTraceName[] __asm__("s_096afc68");
extern const char deleteThisTraceName[] __asm__("s_096afc9c");

CHBTraceInfo getInstanceTrace(getInstanceTraceName);
CHBTraceInfo constructTrace(constructTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo setNotificationTrace(setNotificationTraceName);
CHBTraceInfo deleteThisTrace(deleteThisTraceName);
CHBMutexPair mutex(1, 0);
