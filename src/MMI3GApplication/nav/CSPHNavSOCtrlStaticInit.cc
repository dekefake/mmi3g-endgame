/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_dC_ResponseTrace=0x085944b0 _GLOBAL__I_dC_ResponseTrace=0x08594494 _Z41__static_initialization_and_destruction_0ii=0x085942f4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 callbackTrace=0x09ce12a4 configureVicinityDescrUpdateCommand=0x09ce1288 dC_ResponseTrace=0x09ce12d4 eTC_ResponseTrace=0x09ce12b0 intervallParameter=0x09ce1268 nAVAPP_ResponseTrace=0x09ce12c8 sO_ResponseTrace=0x09ce12bc updateParameter=0x09ce1278 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char dC_ResponseTraceName[] __asm__("s_095745ec");
extern const char nAVAPP_ResponseTraceName[] __asm__("s_0957462c");
extern const char sO_ResponseTraceName[] __asm__("s_09574670");
extern const char eTC_ResponseTraceName[] __asm__("s_095746b0");
extern const char callbackTraceName[] __asm__("s_095746f0");
CHBTraceCommandHandler configureVicinityDescrUpdateHandler __asm__("FUN_085939f0");
extern const char configureVicinityDescrUpdateCommandName[] __asm__("s_0957472c");
extern const char configureVicinityDescrUpdateCommandHelp[] __asm__("s_09574778");
extern const char updateName[] __asm__("s_095747b4");
extern const char intervallName[] __asm__("s_095747bc");

CHBTraceInfo dC_ResponseTrace(dC_ResponseTraceName);
CHBTraceInfo nAVAPP_ResponseTrace(nAVAPP_ResponseTraceName);
CHBTraceInfo sO_ResponseTrace(sO_ResponseTraceName);
CHBTraceInfo eTC_ResponseTrace(eTC_ResponseTraceName);
CHBTraceInfo callbackTrace(callbackTraceName);
CHBTraceCommand configureVicinityDescrUpdateCommand(configureVicinityDescrUpdateHandler, configureVicinityDescrUpdateCommandName, configureVicinityDescrUpdateCommandHelp);
CHBTraceCommandParameter updateParameter(configureVicinityDescrUpdateCommand, updateName, 1);
CHBTraceCommandParameter intervallParameter(configureVicinityDescrUpdateCommand, intervallName, 1);
