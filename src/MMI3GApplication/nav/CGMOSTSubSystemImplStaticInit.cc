/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_traceRegistryTrace=0x08dd62b8 _GLOBAL__I_traceRegistryTrace=0x08dd629c _Z41__static_initialization_and_destruction_0ii=0x08dd60c8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 channelsParameter=0x09d0fc0c cleanUpSyncRoutingCommand=0x09d0fbc4 handleParameter=0x09d0fc1c handleParameter2=0x09d0fbe0 syncDeinitResourceCommand=0x09d0fbf0 syncInitResourceCommand=0x09d0fc2c traceLogDevRegistryTrace=0x09d0fc48 tracePublicRegistryTrace=0x09d0fc54 traceRegistryTrace=0x09d0fc60 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char traceRegistryTraceName[] __asm__("s_098528c4");
extern const char tracePublicRegistryTraceName[] __asm__("s_09852900");
extern const char traceLogDevRegistryTraceName[] __asm__("s_09852940");
CHBTraceCommandHandler syncInitResourceHandler __asm__("FUN_08dd5000");
extern const char syncInitResourceCommandName[] __asm__("s_09852980");
extern const char syncInitResourceCommandHelp[] __asm__("s_098529a8");
extern const char handleName[] __asm__("s_098529c4");
extern const char channelsName[] __asm__("s_098529cc");
CHBTraceCommandHandler syncDeinitResourceHandler __asm__("FUN_08dd50bc");
extern const char syncDeinitResourceCommandName[] __asm__("s_098529d8");
extern const char syncDeinitResourceCommandHelp[] __asm__("s_09852a04");
CHBTraceCommandHandler cleanUpSyncRoutingHandler __asm__("FUN_08dd5134");
extern const char cleanUpSyncRoutingCommandName[] __asm__("s_09852a24");
extern const char cleanUpSyncRoutingCommandHelp[] __asm__("s_09852a50");

CHBTraceInfo traceRegistryTrace(traceRegistryTraceName);
CHBTraceInfo tracePublicRegistryTrace(tracePublicRegistryTraceName);
CHBTraceInfo traceLogDevRegistryTrace(traceLogDevRegistryTraceName);
CHBTraceCommand syncInitResourceCommand(syncInitResourceHandler, syncInitResourceCommandName, syncInitResourceCommandHelp);
CHBTraceCommandParameter handleParameter(syncInitResourceCommand, handleName, 2);
CHBTraceCommandParameter channelsParameter(syncInitResourceCommand, channelsName, 3);
CHBTraceCommand syncDeinitResourceCommand(syncDeinitResourceHandler, syncDeinitResourceCommandName, syncDeinitResourceCommandHelp);
CHBTraceCommandParameter handleParameter2(syncDeinitResourceCommand, handleName, 2);
CHBTraceCommand cleanUpSyncRoutingCommand(cleanUpSyncRoutingHandler, cleanUpSyncRoutingCommandName, cleanUpSyncRoutingCommandHelp);
