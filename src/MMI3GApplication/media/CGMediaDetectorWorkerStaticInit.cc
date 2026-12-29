/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x083d2bf8 _GLOBAL__I_ctorTrace=0x083d2bdc _Z41__static_initialization_and_destruction_0ii=0x083d29d8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 completeRuleTrace=0x09cda06c ctorTrace=0x09cda090 dtorTrace=0x09cda084 executeTrace=0x09cda078 initMediadetectorTrace=0x09cda054 unmatchRuleTrace=0x09cda060 */
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_094f84ec");
extern const char dtorTraceName[] __asm__("s_094f8530");
extern const char executeTraceName[] __asm__("s_094f8574");
extern const char completeRuleTraceName[] __asm__("s_094f85bc");
extern const char unmatchRuleTraceName[] __asm__("s_094f8608");
extern const char initMediadetectorTraceName[] __asm__("s_094f8654");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo dtorTrace(dtorTraceName);
CHBTraceInfo executeTrace(executeTraceName);
CHBTraceInfo completeRuleTrace(completeRuleTraceName);
CHBTraceInfo unmatchRuleTrace(unmatchRuleTraceName);
CHBTraceInfo initMediadetectorTrace(initMediadetectorTraceName);
