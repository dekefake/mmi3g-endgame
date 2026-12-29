/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_mutex=0x088de2c0 _GLOBAL__I_mutex=0x088de2a4 _Z41__static_initialization_and_destruction_0ii=0x088de100 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 ctorTrace=0x09d01e68 deleteThisTrace=0x09d01e14 dtorTrace=0x09d01e5c getInstanceTrace=0x09d01e50 loadPackageTrace=0x09d01e44 mutex=0x09d01e0c processEventTrace=0x09d01e20 registerStarterHandlerListenerTrace=0x09d01e2c shutdownPackageTrace=0x09d01e38 */
#include "CHBMutex.h"
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_096aa27c");
extern const char dtorTraceName[] __asm__("s_096aa2a8");
extern const char getInstanceTraceName[] __asm__("s_096aa2d4");
extern const char loadPackageTraceName[] __asm__("s_096aa308");
extern const char shutdownPackageTraceName[] __asm__("s_096aa33c");
extern const char registerStarterHandlerListenerTraceName[] __asm__("s_096aa374");
extern const char processEventTraceName[] __asm__("s_096aa3bc");
extern const char deleteThisTraceName[] __asm__("s_096aa3f0");

CHBMutexPair mutex(1, 0);
CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo dtorTrace(dtorTraceName);
CHBTraceInfo getInstanceTrace(getInstanceTraceName);
CHBTraceInfo loadPackageTrace(loadPackageTraceName);
CHBTraceInfo shutdownPackageTrace(shutdownPackageTraceName);
CHBTraceInfo registerStarterHandlerListenerTrace(registerStarterHandlerListenerTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo deleteThisTrace(deleteThisTraceName);
