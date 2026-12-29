/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x085ee1f4 _GLOBAL__I_ctorTrace=0x085ee1d8 _Z41__static_initialization_and_destruction_0ii=0x085ee058 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addDisplayableTrace=0x09ce2520 assignment_opTrace=0x09ce252c ctorTrace=0x09ce2544 dtorTrace=0x09ce2538 getDisplayableTrace=0x09ce2508 getIDTrace=0x09ce24f0 getNumOfDisplayablesTrace=0x09ce24fc hasDisplayableTrace=0x09ce2514 */
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_09598920");
extern const char dtorTraceName[] __asm__("s_09598960");
extern const char assignment_opTraceName[] __asm__("s_095989a0");
extern const char addDisplayableTraceName[] __asm__("s_095989e8");
extern const char hasDisplayableTraceName[] __asm__("s_09598a34");
extern const char getDisplayableTraceName[] __asm__("s_09598a80");
extern const char getNumOfDisplayablesTraceName[] __asm__("s_09598acc");
extern const char getIDTraceName[] __asm__("s_09598b1c");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo dtorTrace(dtorTraceName);
CHBTraceInfo assignment_opTrace(assignment_opTraceName);
CHBTraceInfo addDisplayableTrace(addDisplayableTraceName);
CHBTraceInfo hasDisplayableTrace(hasDisplayableTraceName);
CHBTraceInfo getDisplayableTrace(getDisplayableTraceName);
CHBTraceInfo getNumOfDisplayablesTrace(getNumOfDisplayablesTraceName);
CHBTraceInfo getIDTrace(getIDTraceName);
