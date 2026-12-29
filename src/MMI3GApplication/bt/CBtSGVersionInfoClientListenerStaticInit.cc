/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x084c23d8 _GLOBAL__I_constructorTrace=0x084c23bc _Z41__static_initialization_and_destruction_0ii=0x084c22bc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 cb_roleParameter=0x09cde3cc constructorTrace=0x09cde3f8 getVersionListCommand=0x09cde3b0 iNITPROXYCommand=0x09cde3dc */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char constructorTraceName[] __asm__("s_09539bb4");
CHBTraceCommandHandler iNITPROXYHandler __asm__("FUN_084c2150");
extern const char iNITPROXYCommandName[] __asm__("s_09539bf8");
extern const char iNITPROXYCommandHelp[] __asm__("s_09539c30");
extern const char cb_roleName[] __asm__("s_09539c88");
CHBTraceCommandHandler getVersionListHandler __asm__("FUN_084c2004");
extern const char getVersionListCommandName[] __asm__("s_09539c90");
extern const char getVersionListCommandHelp[] __asm__("s_09539cd0");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceCommand iNITPROXYCommand(iNITPROXYHandler, iNITPROXYCommandName, iNITPROXYCommandHelp);
CHBTraceCommandParameter cb_roleParameter(iNITPROXYCommand, cb_roleName, 2);
CHBTraceCommand getVersionListCommand(getVersionListHandler, getVersionListCommandName, getVersionListCommandHelp);
