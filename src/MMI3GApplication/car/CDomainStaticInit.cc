/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x088deaec _GLOBAL__I_ctorTrace=0x088dead0 _Z41__static_initialization_and_destruction_0ii=0x088de930 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 activateTrace=0x09d01eb0 constructTrace=0x09d01ebc ctorTrace=0x09d01ed4 deactivateTrace=0x09d01ea4 dtorTrace=0x09d01ec8 getPackageStateTrace=0x09d01e80 packageStateChangedTrace=0x09d01e8c preRegisterTrace=0x09d01e74 updateDomainStateTrace=0x09d01e98 */
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_096aa640");
extern const char dtorTraceName[] __asm__("s_096aa664");
extern const char constructTraceName[] __asm__("s_096aa688");
extern const char activateTraceName[] __asm__("s_096aa6b4");
extern const char deactivateTraceName[] __asm__("s_096aa6dc");
extern const char updateDomainStateTraceName[] __asm__("s_096aa708");
extern const char packageStateChangedTraceName[] __asm__("s_096aa73c");
extern const char getPackageStateTraceName[] __asm__("s_096aa770");
extern const char preRegisterTraceName[] __asm__("s_096aa7a0");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo dtorTrace(dtorTraceName);
CHBTraceInfo constructTrace(constructTraceName);
CHBTraceInfo activateTrace(activateTraceName);
CHBTraceInfo deactivateTrace(deactivateTraceName);
CHBTraceInfo updateDomainStateTrace(updateDomainStateTraceName);
CHBTraceInfo packageStateChangedTrace(packageStateChangedTraceName);
CHBTraceInfo getPackageStateTrace(getPackageStateTraceName);
CHBTraceInfo preRegisterTrace(preRegisterTraceName);
