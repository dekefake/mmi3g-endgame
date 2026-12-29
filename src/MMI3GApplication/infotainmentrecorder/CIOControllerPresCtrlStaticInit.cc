/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cIOControllerPresCtrl_constructorTrace=0x088d5570 _GLOBAL__I_cIOControllerPresCtrl_constructorTrace=0x088d5554 _Z41__static_initialization_and_destruction_0ii=0x088d52f0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 cIOControllerNotificationConsumer_processEventTrace=0x09d0192c cIOControllerPresCtrl_constructorTrace=0x09d0195c cIOControllerPresCtrl_destructorTrace=0x09d01950 cIOControllerPresCtrl_processEventTrace=0x09d01938 cIOControllerPresCtrl_requestIoctrlTrace=0x09d01944 domainParameter=0x09d01900 optypeParameter=0x09d018f0 requestIoctrlCommand=0x09d01910 valueParameter=0x09d018e0 valueParameter2=0x09d018d0 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char cIOControllerPresCtrl_constructorTraceName[] __asm__("s_096a5cd8");
extern const char cIOControllerPresCtrl_destructorTraceName[] __asm__("s_096a5d20");
extern const char cIOControllerPresCtrl_requestIoctrlTraceName[] __asm__("s_096a5d68");
extern const char cIOControllerPresCtrl_processEventTraceName[] __asm__("s_096a5db4");
extern const char cIOControllerNotificationConsumer_processEventTraceName[] __asm__("s_096a5e00");
CHBTraceCommandHandler requestIoctrlHandler __asm__("FUN_088d5088");
extern const char requestIoctrlCommandName[] __asm__("s_096a5e58");
extern const char requestIoctrlCommandHelp[] __asm__("s_096a5e8c");
extern const char domainName[] __asm__("s_096a5e9c");
extern const char optypeName[] __asm__("s_096a5ea4");
extern const char valueName[] __asm__("s_096a5eac");
extern const char valueName2[] __asm__("s_096a5eb0");

CHBTraceInfo cIOControllerPresCtrl_constructorTrace(cIOControllerPresCtrl_constructorTraceName);
CHBTraceInfo cIOControllerPresCtrl_destructorTrace(cIOControllerPresCtrl_destructorTraceName);
CHBTraceInfo cIOControllerPresCtrl_requestIoctrlTrace(cIOControllerPresCtrl_requestIoctrlTraceName);
CHBTraceInfo cIOControllerPresCtrl_processEventTrace(cIOControllerPresCtrl_processEventTraceName);
CHBTraceInfo cIOControllerNotificationConsumer_processEventTrace(cIOControllerNotificationConsumer_processEventTraceName);
CHBTraceCommand requestIoctrlCommand(requestIoctrlHandler, requestIoctrlCommandName, requestIoctrlCommandHelp);
CHBTraceCommandParameter domainParameter(requestIoctrlCommand, domainName, 1);
CHBTraceCommandParameter optypeParameter(requestIoctrlCommand, optypeName, 1);
CHBTraceCommandParameter valueParameter(requestIoctrlCommand, valueName, 1);
CHBTraceCommandParameter valueParameter2(requestIoctrlCommand, valueName2, 3);
