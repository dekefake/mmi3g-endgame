/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_persistentDataTrace=0x0880b65c _GLOBAL__I_persistentDataTrace=0x0880b640 _Z41__static_initialization_and_destruction_0ii=0x0880b2bc _ZN11CHBTraceArgC1ER15CHBTraceCommandPKci=0x0807b6ec _ZN11CHBTraceArgD1Ev=0x0807b710 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 addressParameter=0x09cfbe80 addressResult=0x09cfbeac audi_MMIString=0x09cfbe7c changePreferredBTHSCommand=0x09cfbe90 eventHandlerTrace=0x09cfbf6c getBTAllowedTrace=0x09cfbf30 getBTStateTrace=0x09cfbf48 getHFPAllowedTrace=0x09cfbf18 getPreferredBTHSCommand=0x09cfbeb4 getPreferredBTHSTrace=0x09cfbed0 getUserFriendlyNameTrace=0x09cfbef4 loadBTAllowedTrace=0x09cfbf3c loadBTStateTrace=0x09cfbf54 loadHFPAllowedTrace=0x09cfbf24 loadPreferredBTHSTrace=0x09cfbedc loadUserFriendlyNameTrace=0x09cfbf00 persistentDataTrace=0x09cfbf78 saveBTStateTrace=0x09cfbf60 savePreferredBTHSTrace=0x09cfbee8 saveUserFriendlyNameTrace=0x09cfbf0c */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"
#include "CHBString.h"

extern const char persistentDataTraceName[] __asm__("s_0964d318");
extern const char eventHandlerTraceName[] __asm__("s_0964d360");
extern const char saveBTStateTraceName[] __asm__("s_0964d3a4");
extern const char loadBTStateTraceName[] __asm__("s_0964d3e8");
extern const char getBTStateTraceName[] __asm__("s_0964d42c");
extern const char loadBTAllowedTraceName[] __asm__("s_0964d470");
extern const char getBTAllowedTraceName[] __asm__("s_0964d4b4");
extern const char loadHFPAllowedTraceName[] __asm__("s_0964d4f8");
extern const char getHFPAllowedTraceName[] __asm__("s_0964d540");
extern const char saveUserFriendlyNameTraceName[] __asm__("s_0964d584");
extern const char loadUserFriendlyNameTraceName[] __asm__("s_0964d5d0");
extern const char getUserFriendlyNameTraceName[] __asm__("s_0964d61c");
extern const char savePreferredBTHSTraceName[] __asm__("s_0964d668");
extern const char loadPreferredBTHSTraceName[] __asm__("s_0964d6b0");
extern const char getPreferredBTHSTraceName[] __asm__("s_0964d6f8");
CHBTraceCommandHandler getPreferredBTHSHandler __asm__("FUN_0880aa1c");
extern const char getPreferredBTHSCommandName[] __asm__("s_0964d740");
extern const char getPreferredBTHSCommandHelp[] __asm__("s_0964d774");
extern const char addressName[] __asm__("s_0964d7bc");
CHBTraceCommandHandler changePreferredBTHSHandler __asm__("FUN_0880b130");
extern const char changePreferredBTHSCommandName[] __asm__("s_0964d7c4");
extern const char changePreferredBTHSCommandHelp[] __asm__("s_0964d7fc");
extern const char audi_MMIText[] __asm__("s_0964d868");

CHBTraceInfo persistentDataTrace(persistentDataTraceName);
CHBTraceInfo eventHandlerTrace(eventHandlerTraceName);
CHBTraceInfo saveBTStateTrace(saveBTStateTraceName);
CHBTraceInfo loadBTStateTrace(loadBTStateTraceName);
CHBTraceInfo getBTStateTrace(getBTStateTraceName);
CHBTraceInfo loadBTAllowedTrace(loadBTAllowedTraceName);
CHBTraceInfo getBTAllowedTrace(getBTAllowedTraceName);
CHBTraceInfo loadHFPAllowedTrace(loadHFPAllowedTraceName);
CHBTraceInfo getHFPAllowedTrace(getHFPAllowedTraceName);
CHBTraceInfo saveUserFriendlyNameTrace(saveUserFriendlyNameTraceName);
CHBTraceInfo loadUserFriendlyNameTrace(loadUserFriendlyNameTraceName);
CHBTraceInfo getUserFriendlyNameTrace(getUserFriendlyNameTraceName);
CHBTraceInfo savePreferredBTHSTrace(savePreferredBTHSTraceName);
CHBTraceInfo loadPreferredBTHSTrace(loadPreferredBTHSTraceName);
CHBTraceInfo getPreferredBTHSTrace(getPreferredBTHSTraceName);
CHBTraceCommand getPreferredBTHSCommand(getPreferredBTHSHandler, getPreferredBTHSCommandName, getPreferredBTHSCommandHelp);
CHBTraceArg addressResult(getPreferredBTHSCommand, addressName, 2);
CHBTraceCommand changePreferredBTHSCommand(changePreferredBTHSHandler, changePreferredBTHSCommandName, changePreferredBTHSCommandHelp);
CHBTraceCommandParameter addressParameter(changePreferredBTHSCommand, addressName, 2);
CHBString audi_MMIString(audi_MMIText);
