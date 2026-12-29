/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x088cc8a4 _GLOBAL__I_constructorTrace=0x088cc888 _Z41__static_initialization_and_destruction_0ii=0x088cc580 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 accessPointParameter=0x09d014ec connectCommand=0x09d014fc connectTrace=0x09d01584 constructorTrace=0x09d01590 disconnectCommand=0x09d014b0 disconnectTrace=0x09d01578 onNetworkProviderUpdateTrace=0x09d01518 passwordParameter=0x09d014cc processErrorTrace=0x09d0156c requestCloseConnectionFailedTrace=0x09d01530 requestConnectTrace=0x09d01560 requestDisconnectTrace=0x09d01554 requestOpenConnectionGPRSFailedTrace=0x09d01548 responseCloseConnectionTrace=0x09d01524 responseOpenConnectionGPRSTrace=0x09d0153c usernameParameter=0x09d014dc */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char constructorTraceName[] __asm__("s_096a1948");
extern const char connectTraceName[] __asm__("s_096a1988");
extern const char disconnectTraceName[] __asm__("s_096a19c0");
extern const char processErrorTraceName[] __asm__("s_096a19fc");
extern const char requestConnectTraceName[] __asm__("s_096a1a3c");
extern const char requestDisconnectTraceName[] __asm__("s_096a1a7c");
extern const char requestOpenConnectionGPRSFailedTraceName[] __asm__("s_096a1ac0");
extern const char responseOpenConnectionGPRSTraceName[] __asm__("s_096a1b10");
extern const char requestCloseConnectionFailedTraceName[] __asm__("s_096a1b5c");
extern const char responseCloseConnectionTraceName[] __asm__("s_096a1bac");
extern const char onNetworkProviderUpdateTraceName[] __asm__("s_096a1bf4");
CHBTraceCommandHandler connectHandler __asm__("FUN_088cba2c");
extern const char connectCommandName[] __asm__("s_096a1c3c");
extern const char connectCommandHelp[] __asm__("s_096a1c64");
extern const char accessPointName[] __asm__("s_096a1c80");
extern const char usernameName[] __asm__("s_096a1c8c");
extern const char passwordName[] __asm__("s_096a1c98");
CHBTraceCommandHandler disconnectHandler __asm__("FUN_088cb984");
extern const char disconnectCommandName[] __asm__("s_096a1ca4");
extern const char disconnectCommandHelp[] __asm__("s_096a1cd0");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo connectTrace(connectTraceName);
CHBTraceInfo disconnectTrace(disconnectTraceName);
CHBTraceInfo processErrorTrace(processErrorTraceName);
CHBTraceInfo requestConnectTrace(requestConnectTraceName);
CHBTraceInfo requestDisconnectTrace(requestDisconnectTraceName);
CHBTraceInfo requestOpenConnectionGPRSFailedTrace(requestOpenConnectionGPRSFailedTraceName);
CHBTraceInfo responseOpenConnectionGPRSTrace(responseOpenConnectionGPRSTraceName);
CHBTraceInfo requestCloseConnectionFailedTrace(requestCloseConnectionFailedTraceName);
CHBTraceInfo responseCloseConnectionTrace(responseCloseConnectionTraceName);
CHBTraceInfo onNetworkProviderUpdateTrace(onNetworkProviderUpdateTraceName);
CHBTraceCommand connectCommand(connectHandler, connectCommandName, connectCommandHelp);
CHBTraceCommandParameter accessPointParameter(connectCommand, accessPointName, 2);
CHBTraceCommandParameter usernameParameter(connectCommand, usernameName, 2);
CHBTraceCommandParameter passwordParameter(connectCommand, passwordName, 2);
CHBTraceCommand disconnectCommand(disconnectHandler, disconnectCommandName, disconnectCommandHelp);
