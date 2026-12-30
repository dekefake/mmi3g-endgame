/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readNewQueueMsgsTrace=0x080eaf50 _GLOBAL__I_readNewQueueMsgsTrace=0x080eaf34 _Z41__static_initialization_and_destruction_0ii=0x080eacfc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 readNewQueueMsgsTrace=0x09a6c9dc readTmcMsgStreamTrace=0x09a6c9d0 rxQueueCountTrace=0x09a6c9ac sendContinueCommandTrace=0x09a6c9b8 sendStopCommandTrace=0x09a6c9c4 sendStopNCCommand=0x09a6c984 txQueueStoreTrace=0x09a6c9a0 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char readNewQueueMsgsTraceName[] __asm__("s_093e6010");
extern const char readTmcMsgStreamTraceName[] __asm__("s_093e6044");
extern const char sendStopCommandTraceName[] __asm__("s_093e6078");
extern const char sendContinueCommandTraceName[] __asm__("s_093e60ac");
extern const char rxQueueCountTraceName[] __asm__("s_093e60e4");
extern const char txQueueStoreTraceName[] __asm__("s_093e6114");
CHBTraceCommandHandler sendStopNCHandler __asm__("FUN_080e9d60");
extern const char sendStopNCCommandName[] __asm__("s_093e6144");
extern const char sendStopNCCommandHelp[] __asm__("s_093e615c");

CHBTraceInfo readNewQueueMsgsTrace(readNewQueueMsgsTraceName);
CHBTraceInfo readTmcMsgStreamTrace(readTmcMsgStreamTraceName);
CHBTraceInfo sendStopCommandTrace(sendStopCommandTraceName);
CHBTraceInfo sendContinueCommandTrace(sendContinueCommandTraceName);
CHBTraceInfo rxQueueCountTrace(rxQueueCountTraceName);
CHBTraceInfo txQueueStoreTrace(txQueueStoreTraceName);
CHBTraceCommand sendStopNCCommand(sendStopNCHandler, sendStopNCCommandName, sendStopNCCommandHelp);
