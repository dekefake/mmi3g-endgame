/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x085f016c _GLOBAL__I_ctorTrace=0x085f0150 _Z41__static_initialization_and_destruction_0ii=0x085f007c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 configureTrace=0x09ce270c ctorTrace=0x09ce2724 dtorTrace=0x09ce2718 executeTrace=0x09ce2700 */
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_095996bc");
extern const char dtorTraceName[] __asm__("s_0959970c");
extern const char configureTraceName[] __asm__("s_0959975c");
extern const char executeTraceName[] __asm__("s_095997b0");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo dtorTrace(dtorTraceName);
CHBTraceInfo configureTrace(configureTraceName);
CHBTraceInfo executeTrace(executeTraceName);
