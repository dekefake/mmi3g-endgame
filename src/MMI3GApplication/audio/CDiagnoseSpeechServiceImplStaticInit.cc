/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08607c44 _GLOBAL__I_constructorTrace=0x08607c28 _Z41__static_initialization_and_destruction_0ii=0x0860794c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 constructorTrace=0x09ce30b0 getLastRecognizedConfidenceCommand=0x09ce2fe4 getLastRecognizedWordCommand=0x09ce3000 getLastUsedRuleCommand=0x09ce301c getNotAbleToEnrollWord_G2PCommand=0x09ce2fc8 onSDialogVersionUpdateTrace=0x09ce3050 onSIntegrityVersionsUpdateTrace=0x09ce3044 onSLastRecognizedConfidenceUpdateTrace=0x09ce3068 onSLastRecognizedWordUpdateTrace=0x09ce3074 onSLastUsedRuleUpdateTrace=0x09ce3080 onSNotAbleToEnrollWord_G2PUpdateTrace=0x09ce305c printStreamTrace=0x09ce3038 processEventPersistencyTrace=0x09ce30a4 requestGeneralDataTrace=0x09ce3098 requestStoreGeneralPersistencyTrace=0x09ce308c */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char constructorTraceName[] __asm__("s_095a487c");
extern const char processEventPersistencyTraceName[] __asm__("s_095a48e4");
extern const char requestGeneralDataTraceName[] __asm__("s_095a4958");
extern const char requestStoreGeneralPersistencyTraceName[] __asm__("s_095a49c8");
extern const char onSLastUsedRuleUpdateTraceName[] __asm__("s_095a4a44");
extern const char onSLastRecognizedWordUpdateTraceName[] __asm__("s_095a4ab8");
extern const char onSLastRecognizedConfidenceUpdateTraceName[] __asm__("s_095a4b30");
extern const char onSNotAbleToEnrollWord_G2PUpdateTraceName[] __asm__("s_095a4bb0");
extern const char onSDialogVersionUpdateTraceName[] __asm__("s_095a4c2c");
extern const char onSIntegrityVersionsUpdateTraceName[] __asm__("s_095a4ca0");
extern const char printStreamTraceName[] __asm__("s_095a4d18");
CHBTraceCommandHandler getLastUsedRuleHandler __asm__("FUN_086070e8");
extern const char getLastUsedRuleCommandName[] __asm__("s_095a4d80");
extern const char getLastUsedRuleCommandHelp[] __asm__("s_095a4dac");
CHBTraceCommandHandler getLastRecognizedWordHandler __asm__("FUN_0860710c");
extern const char getLastRecognizedWordCommandName[] __asm__("s_095a4dbc");
extern const char getLastRecognizedWordCommandHelp[] __asm__("s_095a4df0");
CHBTraceCommandHandler getLastRecognizedConfidenceHandler __asm__("FUN_08607130");
extern const char getLastRecognizedConfidenceCommandName[] __asm__("s_095a4e08");
extern const char getLastRecognizedConfidenceCommandHelp[] __asm__("s_095a4e40");
CHBTraceCommandHandler getNotAbleToEnrollWord_G2PHandler __asm__("FUN_08607154");
extern const char getNotAbleToEnrollWord_G2PCommandName[] __asm__("s_095a4e5c");
extern const char getNotAbleToEnrollWord_G2PCommandHelp[] __asm__("s_095a4e94");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo processEventPersistencyTrace(processEventPersistencyTraceName);
CHBTraceInfo requestGeneralDataTrace(requestGeneralDataTraceName);
CHBTraceInfo requestStoreGeneralPersistencyTrace(requestStoreGeneralPersistencyTraceName);
CHBTraceInfo onSLastUsedRuleUpdateTrace(onSLastUsedRuleUpdateTraceName);
CHBTraceInfo onSLastRecognizedWordUpdateTrace(onSLastRecognizedWordUpdateTraceName);
CHBTraceInfo onSLastRecognizedConfidenceUpdateTrace(onSLastRecognizedConfidenceUpdateTraceName);
CHBTraceInfo onSNotAbleToEnrollWord_G2PUpdateTrace(onSNotAbleToEnrollWord_G2PUpdateTraceName);
CHBTraceInfo onSDialogVersionUpdateTrace(onSDialogVersionUpdateTraceName);
CHBTraceInfo onSIntegrityVersionsUpdateTrace(onSIntegrityVersionsUpdateTraceName);
CHBTraceInfo printStreamTrace(printStreamTraceName);
CHBTraceCommand getLastUsedRuleCommand(getLastUsedRuleHandler, getLastUsedRuleCommandName, getLastUsedRuleCommandHelp);
CHBTraceCommand getLastRecognizedWordCommand(getLastRecognizedWordHandler, getLastRecognizedWordCommandName, getLastRecognizedWordCommandHelp);
CHBTraceCommand getLastRecognizedConfidenceCommand(getLastRecognizedConfidenceHandler, getLastRecognizedConfidenceCommandName, getLastRecognizedConfidenceCommandHelp);
CHBTraceCommand getNotAbleToEnrollWord_G2PCommand(getNotAbleToEnrollWord_G2PHandler, getNotAbleToEnrollWord_G2PCommandName, getNotAbleToEnrollWord_G2PCommandHelp);
