/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x088d76a0 _GLOBAL__I_constructorTrace=0x088d7684 _Z41__static_initialization_and_destruction_0ii=0x088d7258 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 callBackRequestDeviceInfoTrace=0x09d01a3c callBackRequestFBlockListTrace=0x09d01a30 callBackRequestGroupAddressTrace=0x09d01a24 checkForResponseCodingIndexTrace=0x09d01a48 constructorTrace=0x09d01ad8 paramDescriptionIDParameter=0x09d019e8 paramDeviceIdParameter=0x09d019bc paramNetBlockInstanceParameter=0x09d019f8 paramNetBlockInstanceParameter2=0x09d01990 processDeviceInfoGetRequestTrace=0x09d01a90 processDeviceInfoTrace=0x09d01a84 processEvent_NetBlockTrace=0x09d01a78 processEvent_PersistenceTrace=0x09d01a6c processMOSTCommunicationStateTrace=0x09d01a9c processMOSTNodeCountTrace=0x09d01aa8 processReadBufferTrace=0x09d01a60 processReadStringTrace=0x09d01a54 requestDeviceInfoCommand=0x09d01a08 requestDeviceInfoTrace=0x09d01acc requestFBlockListCommand=0x09d019cc requestFBlockListTrace=0x09d01ac0 requestGroupAddressCommand=0x09d019a0 requestGroupAddressTrace=0x09d01ab4 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char constructorTraceName[] __asm__("s_096a641c");
extern const char requestDeviceInfoTraceName[] __asm__("s_096a645c");
extern const char requestFBlockListTraceName[] __asm__("s_096a64a4");
extern const char requestGroupAddressTraceName[] __asm__("s_096a64ec");
extern const char processMOSTNodeCountTraceName[] __asm__("s_096a6534");
extern const char processMOSTCommunicationStateTraceName[] __asm__("s_096a6580");
extern const char processDeviceInfoGetRequestTraceName[] __asm__("s_096a65d4");
extern const char processDeviceInfoTraceName[] __asm__("s_096a6624");
extern const char processEvent_NetBlockTraceName[] __asm__("s_096a666c");
extern const char processEvent_PersistenceTraceName[] __asm__("s_096a66b8");
extern const char processReadBufferTraceName[] __asm__("s_096a6708");
extern const char processReadStringTraceName[] __asm__("s_096a6750");
extern const char checkForResponseCodingIndexTraceName[] __asm__("s_096a6798");
extern const char callBackRequestDeviceInfoTraceName[] __asm__("s_096a67e8");
extern const char callBackRequestFBlockListTraceName[] __asm__("s_096a6838");
extern const char callBackRequestGroupAddressTraceName[] __asm__("s_096a6888");
CHBTraceCommandHandler requestDeviceInfoHandler __asm__("FUN_088d6180");
extern const char requestDeviceInfoCommandName[] __asm__("s_096a68d8");
extern const char requestDeviceInfoCommandHelp[] __asm__("s_096a690c");
extern const char paramNetBlockInstanceName[] __asm__("s_096a6920");
extern const char paramDescriptionIDName[] __asm__("s_096a6938");
CHBTraceCommandHandler requestFBlockListHandler __asm__("FUN_088d6208");
extern const char requestFBlockListCommandName[] __asm__("s_096a694c");
extern const char requestFBlockListCommandHelp[] __asm__("s_096a6980");
extern const char paramDeviceIdName[] __asm__("s_096a6994");
CHBTraceCommandHandler requestGroupAddressHandler __asm__("FUN_088d6274");
extern const char requestGroupAddressCommandName[] __asm__("s_096a69a4");
extern const char requestGroupAddressCommandHelp[] __asm__("s_096a69dc");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo requestDeviceInfoTrace(requestDeviceInfoTraceName);
CHBTraceInfo requestFBlockListTrace(requestFBlockListTraceName);
CHBTraceInfo requestGroupAddressTrace(requestGroupAddressTraceName);
CHBTraceInfo processMOSTNodeCountTrace(processMOSTNodeCountTraceName);
CHBTraceInfo processMOSTCommunicationStateTrace(processMOSTCommunicationStateTraceName);
CHBTraceInfo processDeviceInfoGetRequestTrace(processDeviceInfoGetRequestTraceName);
CHBTraceInfo processDeviceInfoTrace(processDeviceInfoTraceName);
CHBTraceInfo processEvent_NetBlockTrace(processEvent_NetBlockTraceName);
CHBTraceInfo processEvent_PersistenceTrace(processEvent_PersistenceTraceName);
CHBTraceInfo processReadBufferTrace(processReadBufferTraceName);
CHBTraceInfo processReadStringTrace(processReadStringTraceName);
CHBTraceInfo checkForResponseCodingIndexTrace(checkForResponseCodingIndexTraceName);
CHBTraceInfo callBackRequestDeviceInfoTrace(callBackRequestDeviceInfoTraceName);
CHBTraceInfo callBackRequestFBlockListTrace(callBackRequestFBlockListTraceName);
CHBTraceInfo callBackRequestGroupAddressTrace(callBackRequestGroupAddressTraceName);
CHBTraceCommand requestDeviceInfoCommand(requestDeviceInfoHandler, requestDeviceInfoCommandName, requestDeviceInfoCommandHelp);
CHBTraceCommandParameter paramNetBlockInstanceParameter(requestDeviceInfoCommand, paramNetBlockInstanceName, 1);
CHBTraceCommandParameter paramDescriptionIDParameter(requestDeviceInfoCommand, paramDescriptionIDName, 1);
CHBTraceCommand requestFBlockListCommand(requestFBlockListHandler, requestFBlockListCommandName, requestFBlockListCommandHelp);
CHBTraceCommandParameter paramDeviceIdParameter(requestFBlockListCommand, paramDeviceIdName, 1);
CHBTraceCommand requestGroupAddressCommand(requestGroupAddressHandler, requestGroupAddressCommandName, requestGroupAddressCommandHelp);
CHBTraceCommandParameter paramNetBlockInstanceParameter2(requestGroupAddressCommand, paramNetBlockInstanceName, 1);
