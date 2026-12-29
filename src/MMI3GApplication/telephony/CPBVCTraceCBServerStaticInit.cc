/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x089a36a4 _GLOBAL__I_constructorTrace=0x089a3688 _Z41__static_initialization_and_destruction_0ii=0x089a3248 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 btaddrParameter=0x09d07a3c constructorTrace=0x09d07af4 getReferenceTrace=0x09d07aac informationIncomingVCardsTrace=0x09d07ae8 initCommand=0x09d07a84 initTrace=0x09d07ac4 nrObjParameter=0x09d07a2c onAvailableUpdateTrace=0x09d07ab8 responseSendVCardsTrace=0x09d07adc sendVCardCommand=0x09d07a4c sendVCardTrace=0x09d07ad0 telpowerCommand=0x09d07a68 telpowerTrace=0x09d07aa0 valueParameter=0x09d07a1c valueParameter10=0x09d0798c valueParameter2=0x09d07a0c valueParameter3=0x09d079fc valueParameter4=0x09d079ec valueParameter5=0x09d079dc valueParameter6=0x09d079cc valueParameter7=0x09d079bc valueParameter8=0x09d079ac valueParameter9=0x09d0799c */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char constructorTraceName[] __asm__("s_0970dfd8");
extern const char informationIncomingVCardsTraceName[] __asm__("s_0970e028");
extern const char responseSendVCardsTraceName[] __asm__("s_0970e080");
extern const char sendVCardTraceName[] __asm__("s_0970e0d0");
extern const char initTraceName[] __asm__("s_0970e118");
extern const char onAvailableUpdateTraceName[] __asm__("s_0970e158");
extern const char getReferenceTraceName[] __asm__("s_0970e1a8");
extern const char telpowerTraceName[] __asm__("s_0970e1f0");
CHBTraceCommandHandler initHandler __asm__("FUN_089a3040");
extern const char initCommandName[] __asm__("s_0970e234");
extern const char initCommandHelp[] __asm__("s_0970e264");
CHBTraceCommandHandler telpowerHandler __asm__("FUN_089a3078");
extern const char telpowerCommandName[] __asm__("s_0970e26c");
extern const char telpowerCommandHelp[] __asm__("s_0970e2a0");
CHBTraceCommandHandler sendVCardHandler __asm__("FUN_089a30dc");
extern const char sendVCardCommandName[] __asm__("s_0970e2ac");
extern const char sendVCardCommandHelp[] __asm__("s_0970e2e0");
extern const char btaddrName[] __asm__("s_0970e2ec");
extern const char nrObjName[] __asm__("s_0970e2f4");
extern const char valueName[] __asm__("s_0970e2fc");
extern const char valueName2[] __asm__("s_0970e300");
extern const char valueName3[] __asm__("s_0970e304");
extern const char valueName4[] __asm__("s_0970e308");
extern const char valueName5[] __asm__("s_0970e30c");
extern const char valueName6[] __asm__("s_0970e310");
extern const char valueName7[] __asm__("s_0970e314");
extern const char valueName8[] __asm__("s_0970e318");
extern const char valueName9[] __asm__("s_0970e31c");
extern const char valueName10[] __asm__("s_0970e320");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo informationIncomingVCardsTrace(informationIncomingVCardsTraceName);
CHBTraceInfo responseSendVCardsTrace(responseSendVCardsTraceName);
CHBTraceInfo sendVCardTrace(sendVCardTraceName);
CHBTraceInfo initTrace(initTraceName);
CHBTraceInfo onAvailableUpdateTrace(onAvailableUpdateTraceName);
CHBTraceInfo getReferenceTrace(getReferenceTraceName);
CHBTraceInfo telpowerTrace(telpowerTraceName);
CHBTraceCommand initCommand(initHandler, initCommandName, initCommandHelp);
CHBTraceCommand telpowerCommand(telpowerHandler, telpowerCommandName, telpowerCommandHelp);
CHBTraceCommand sendVCardCommand(sendVCardHandler, sendVCardCommandName, sendVCardCommandHelp);
CHBTraceCommandParameter btaddrParameter(sendVCardCommand, btaddrName, 2);
CHBTraceCommandParameter nrObjParameter(sendVCardCommand, nrObjName, 1);
CHBTraceCommandParameter valueParameter(sendVCardCommand, valueName, 1);
CHBTraceCommandParameter valueParameter2(sendVCardCommand, valueName2, 1);
CHBTraceCommandParameter valueParameter3(sendVCardCommand, valueName3, 1);
CHBTraceCommandParameter valueParameter4(sendVCardCommand, valueName4, 1);
CHBTraceCommandParameter valueParameter5(sendVCardCommand, valueName5, 1);
CHBTraceCommandParameter valueParameter6(sendVCardCommand, valueName6, 1);
CHBTraceCommandParameter valueParameter7(sendVCardCommand, valueName7, 1);
CHBTraceCommandParameter valueParameter8(sendVCardCommand, valueName8, 1);
CHBTraceCommandParameter valueParameter9(sendVCardCommand, valueName9, 1);
CHBTraceCommandParameter valueParameter10(sendVCardCommand, valueName10, 1);
