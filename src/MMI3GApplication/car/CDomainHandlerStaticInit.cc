/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_mutex=0x088df970 _GLOBAL__I_mutex=0x088df954 _Z41__static_initialization_and_destruction_0ii=0x088df7f4 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 createDomainsTrace=0x09d01f00 ctorTrace=0x09d01f24 deleteThisTrace=0x09d01ee8 dtorTrace=0x09d01f18 getInstanceTrace=0x09d01f0c mutex=0x09d01ee0 requestDomainTrace=0x09d01ef4 */
#include "CHBMutex.h"
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_096aaa08");
extern const char dtorTraceName[] __asm__("s_096aaa34");
extern const char getInstanceTraceName[] __asm__("s_096aaa60");
extern const char createDomainsTraceName[] __asm__("s_096aaa94");
extern const char requestDomainTraceName[] __asm__("s_096aaac8");
extern const char deleteThisTraceName[] __asm__("s_096aaafc");

CHBMutexPair mutex(1, 0);
CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo dtorTrace(dtorTraceName);
CHBTraceInfo getInstanceTrace(getInstanceTraceName);
CHBTraceInfo createDomainsTrace(createDomainsTraceName);
CHBTraceInfo requestDomainTrace(requestDomainTraceName);
CHBTraceInfo deleteThisTrace(deleteThisTraceName);
