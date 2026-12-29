/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x083d1948 _GLOBAL__I_ctorTrace=0x083d192c _Z41__static_initialization_and_destruction_0ii=0x083d16c0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 ctorTrace=0x09cda048 deliverInfoTrace=0x09cd9ff4 dtorTrace=0x09cda03c loadCommand=0x09cd9fac mediaDetectorString=0x09cd9fa8 processEventRuleTrace=0x09cda030 processEventTimerTrace=0x09cda024 processMatchedRuleTrace=0x09cda018 processUnMatchedRuleTrace=0x09cda00c roleNameParameter=0x09cd9fc8 setRoleNameCommand=0x09cd9fd8 updateRuleTrace=0x09cda000 */
#include "CHBTraceInfo.h"
#include "CHBString.h"
#include "CHBTraceCommand.h"

extern const char ctorTraceName[] __asm__("s_094f7fcc");
extern const char dtorTraceName[] __asm__("s_094f8010");
extern const char processEventRuleTraceName[] __asm__("s_094f8054");
extern const char processEventTimerTraceName[] __asm__("s_094f80a4");
extern const char processMatchedRuleTraceName[] __asm__("s_094f80f4");
extern const char processUnMatchedRuleTraceName[] __asm__("s_094f8148");
extern const char updateRuleTraceName[] __asm__("s_094f819c");
extern const char deliverInfoTraceName[] __asm__("s_094f81e8");
extern const char mediaDetectorText[] __asm__("s_094f8234");
CHBTraceCommandHandler setRoleNameHandler __asm__("FUN_083d083c");
extern const char setRoleNameCommandName[] __asm__("s_094f8244");
extern const char setRoleNameCommandHelp[] __asm__("s_094f8268");
extern const char roleNameName[] __asm__("s_094f8294");
CHBTraceCommandHandler loadHandler __asm__("FUN_083d0888");
extern const char loadCommandName[] __asm__("s_094f82a0");
extern const char loadCommandHelp[] __asm__("s_094f82bc");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo dtorTrace(dtorTraceName);
CHBTraceInfo processEventRuleTrace(processEventRuleTraceName);
CHBTraceInfo processEventTimerTrace(processEventTimerTraceName);
CHBTraceInfo processMatchedRuleTrace(processMatchedRuleTraceName);
CHBTraceInfo processUnMatchedRuleTrace(processUnMatchedRuleTraceName);
CHBTraceInfo updateRuleTrace(updateRuleTraceName);
CHBTraceInfo deliverInfoTrace(deliverInfoTraceName);
CHBString mediaDetectorString(mediaDetectorText);
CHBTraceCommand setRoleNameCommand(setRoleNameHandler, setRoleNameCommandName, setRoleNameCommandHelp);
CHBTraceCommandParameter roleNameParameter(setRoleNameCommand, roleNameName, 2);
CHBTraceCommand loadCommand(loadHandler, loadCommandName, loadCommandHelp);
