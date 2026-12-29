/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cNdrServiceImpl_ctorTrace=0x08542064 _GLOBAL__I_cNdrServiceImpl_ctorTrace=0x08542048 _Z41__static_initialization_and_destruction_0ii=0x08541e68 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 cNdrServiceImpl_ctorTrace=0x09cdfde8 cNdrServiceImpl_openLibTrace=0x09cdfdc4 cNdrServiceImpl_requestClearNotificationTrace=0x09cdfdd0 cNdrServiceImpl_requestSetNotificationTrace=0x09cdfddc multiparamCommand=0x09cdfda8 multiparamCommand2=0x09cdfd70 multiparamTrace=0x09cdfd8c multiparamTrace2=0x09cdfd54 pStringParameter=0x09cdfd98 pStringParameter2=0x09cdfd60 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char cNdrServiceImpl_ctorTraceName[] __asm__("s_09554870");
extern const char cNdrServiceImpl_requestSetNotificationTraceName[] __asm__("s_095548a0");
extern const char cNdrServiceImpl_requestClearNotificationTraceName[] __asm__("s_095548e4");
extern const char cNdrServiceImpl_openLibTraceName[] __asm__("s_09554928");
CHBTraceCommandHandler multiparamHandler __asm__("FUN_085415ac");
extern const char multiparamCommandName[] __asm__("s_0955495c");
extern const char multiparamCommandHelp[] __asm__("s_09554994");
extern const char pStringName[] __asm__("s_095549b8");
extern const char multiparamTraceName[] __asm__("s_095549c0");
CHBTraceCommandHandler multiparamHandler2 __asm__("FUN_08541644");
extern const char multiparamCommandName2[] __asm__("s_09554a00");
extern const char multiparamCommandHelp2[] __asm__("s_09554a38");
extern const char multiparamTraceName2[] __asm__("s_09554a60");

CHBTraceInfo cNdrServiceImpl_ctorTrace(cNdrServiceImpl_ctorTraceName);
CHBTraceInfo cNdrServiceImpl_requestSetNotificationTrace(cNdrServiceImpl_requestSetNotificationTraceName);
CHBTraceInfo cNdrServiceImpl_requestClearNotificationTrace(cNdrServiceImpl_requestClearNotificationTraceName);
CHBTraceInfo cNdrServiceImpl_openLibTrace(cNdrServiceImpl_openLibTraceName);
CHBTraceCommand multiparamCommand(multiparamHandler, multiparamCommandName, multiparamCommandHelp);
CHBTraceCommandParameter pStringParameter(multiparamCommand, pStringName, 2);
CHBTraceInfo multiparamTrace(multiparamTraceName);
CHBTraceCommand multiparamCommand2(multiparamHandler2, multiparamCommandName2, multiparamCommandHelp2);
CHBTraceCommandParameter pStringParameter2(multiparamCommand2, pStringName, 2);
CHBTraceInfo multiparamTrace2(multiparamTraceName2);
