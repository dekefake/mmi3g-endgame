/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cHBRegistryProvider_registerLogDevTrace=0x080884d8 _GLOBAL__I_cHBRegistryProvider_registerLogDevTrace=0x080884bc _Z41__static_initialization_and_destruction_0ii=0x080882e4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 cHBRegistryProvider_registerLogDevTrace=0x09a6b6a4 cHBRegistryProvider_registerMostDeviceTrace=0x09a6b668 cHBRegistryProvider_registerSubnetTrace=0x09a6b674 cHBRegistryProvider_setSubnetCommunicationStateTrace=0x09a6b680 cHBRegistryProvider_unregisterLogDevTrace=0x09a6b698 cHBRegistryProvider_updateValidSubnetsTrace=0x09a6b65c cHBRegistryProvider_validateTrace=0x09a6b68c cleanUpCommand=0x09a6b618 getRegistryCommand=0x09a6b634 getRegistryTrace=0x09a6b650 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char cHBRegistryProvider_registerLogDevTraceName[] __asm__("s_093d696c");
extern const char cHBRegistryProvider_unregisterLogDevTraceName[] __asm__("s_093d69c0");
extern const char cHBRegistryProvider_validateTraceName[] __asm__("s_093d6a18");
extern const char cHBRegistryProvider_setSubnetCommunicationStateTraceName[] __asm__("s_093d6a68");
extern const char cHBRegistryProvider_registerSubnetTraceName[] __asm__("s_093d6ac8");
extern const char cHBRegistryProvider_registerMostDeviceTraceName[] __asm__("s_093d6b1c");
extern const char cHBRegistryProvider_updateValidSubnetsTraceName[] __asm__("s_093d6b74");
extern const char getRegistryTraceName[] __asm__("s_093d6bcc");
CHBTraceCommandHandler getRegistryHandler __asm__("FUN_08085778");
extern const char getRegistryCommandName[] __asm__("s_093d6c14");
extern const char getRegistryCommandHelp[] __asm__("s_093d6c50");
CHBTraceCommandHandler cleanUpHandler __asm__("FUN_080857d0");
extern const char cleanUpCommandName[] __asm__("s_093d6c70");
extern const char cleanUpCommandHelp[] __asm__("s_093d6ca8");

CHBTraceInfo cHBRegistryProvider_registerLogDevTrace(cHBRegistryProvider_registerLogDevTraceName);
CHBTraceInfo cHBRegistryProvider_unregisterLogDevTrace(cHBRegistryProvider_unregisterLogDevTraceName);
CHBTraceInfo cHBRegistryProvider_validateTrace(cHBRegistryProvider_validateTraceName);
CHBTraceInfo cHBRegistryProvider_setSubnetCommunicationStateTrace(cHBRegistryProvider_setSubnetCommunicationStateTraceName);
CHBTraceInfo cHBRegistryProvider_registerSubnetTrace(cHBRegistryProvider_registerSubnetTraceName);
CHBTraceInfo cHBRegistryProvider_registerMostDeviceTrace(cHBRegistryProvider_registerMostDeviceTraceName);
CHBTraceInfo cHBRegistryProvider_updateValidSubnetsTrace(cHBRegistryProvider_updateValidSubnetsTraceName);
CHBTraceInfo getRegistryTrace(getRegistryTraceName);
CHBTraceCommand getRegistryCommand(getRegistryHandler, getRegistryCommandName, getRegistryCommandHelp);
CHBTraceCommand cleanUpCommand(cleanUpHandler, cleanUpCommandName, cleanUpCommandHelp);
