/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08fbd4a0 _GLOBAL__I_constructorTrace=0x08fbd484 _Z41__static_initialization_and_destruction_0ii=0x08fbd264 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 addListenerTrace=0x09d7836c constructorTrace=0x09d78390 createApiTrace=0x09d78354 onCallBarringTrace=0x09d78330 onSMSReadDetailsTrace=0x09d78324 processEventTrace=0x09d78378 setBthsInstanceTrace=0x09d78360 smsPushCommand=0x09d78308 smsPushTrace=0x09d7833c subSystemIsReadyTrace=0x09d78384 updateFBlockAssignmentTrace=0x09d78348 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char constructorTraceName[] __asm__("s_09953000");
extern const char subSystemIsReadyTraceName[] __asm__("s_0995303c");
extern const char processEventTraceName[] __asm__("s_09953080");
extern const char addListenerTraceName[] __asm__("s_099530c0");
extern const char setBthsInstanceTraceName[] __asm__("s_099530fc");
extern const char createApiTraceName[] __asm__("s_0995313c");
extern const char updateFBlockAssignmentTraceName[] __asm__("s_09953178");
extern const char smsPushTraceName[] __asm__("s_099531c0");
extern const char onCallBarringTraceName[] __asm__("s_099531f8");
extern const char onSMSReadDetailsTraceName[] __asm__("s_09953238");
CHBTraceCommandHandler smsPushHandler __asm__("FUN_08fbc50c");
extern const char smsPushCommandName[] __asm__("s_0995327c");
extern const char smsPushCommandHelp[] __asm__("s_099532ac");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo subSystemIsReadyTrace(subSystemIsReadyTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo addListenerTrace(addListenerTraceName);
CHBTraceInfo setBthsInstanceTrace(setBthsInstanceTraceName);
CHBTraceInfo createApiTrace(createApiTraceName);
CHBTraceInfo updateFBlockAssignmentTrace(updateFBlockAssignmentTraceName);
CHBTraceInfo smsPushTrace(smsPushTraceName);
CHBTraceInfo onCallBarringTrace(onCallBarringTraceName);
CHBTraceInfo onSMSReadDetailsTrace(onSMSReadDetailsTraceName);
CHBTraceCommand smsPushCommand(smsPushHandler, smsPushCommandName, smsPushCommandHelp);
