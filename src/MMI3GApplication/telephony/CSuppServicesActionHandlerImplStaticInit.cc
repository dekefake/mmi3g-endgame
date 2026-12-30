/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x0899c83c _GLOBAL__I_ctorTrace=0x0899c820 _Z41__static_initialization_and_destruction_0ii=0x0899c720 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 ctorTrace=0x09d075a8 saveSuppServiceResultTrace=0x09d0759c saveSuppServiceTrace=0x09d07584 updateUSSDataTrace=0x09d07590 */
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_0970a268");
extern const char saveSuppServiceResultTraceName[] __asm__("s_0970a2b8");
extern const char updateUSSDataTraceName[] __asm__("s_0970a318");
extern const char saveSuppServiceTraceName[] __asm__("s_0970a370");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo saveSuppServiceResultTrace(saveSuppServiceResultTraceName);
CHBTraceInfo updateUSSDataTrace(updateUSSDataTraceName);
CHBTraceInfo saveSuppServiceTrace(saveSuppServiceTraceName);
