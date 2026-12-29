/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_calculateStreetIconIdTrace=0x08596e80 _GLOBAL__I_calculateStreetIconIdTrace=0x08596e64 _Z41__static_initialization_and_destruction_0ii=0x08596c38 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 calculateStreetIconIdTrace=0x09ce1378 displayCommand=0x09ce1330 startDemoCommand=0x09ce135c strCountryParameter=0x09ce1310 strNumberParameter=0x09ce12e0 strPrefixParameter=0x09ce1300 strStreetParameter=0x09ce1320 strTimeParameter=0x09ce134c strTypeParameter=0x09ce12f0 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char calculateStreetIconIdTraceName[] __asm__("s_09574ac0");
CHBTraceCommandHandler startDemoHandler __asm__("FUN_085944dc");
extern const char startDemoCommandName[] __asm__("s_09574b08");
extern const char startDemoCommandHelp[] __asm__("s_09574b44");
extern const char strTimeName[] __asm__("s_09574b50");
CHBTraceCommandHandler displayHandler __asm__("FUN_0859697c");
extern const char displayCommandName[] __asm__("s_09574b58");
extern const char displayCommandHelp[] __asm__("s_09574b94");
extern const char strStreetName[] __asm__("s_09574bdc");
extern const char strCountryName[] __asm__("s_09574be8");
extern const char strPrefixName[] __asm__("s_09574bf4");
extern const char strTypeName[] __asm__("s_09574c00");
extern const char strNumberName[] __asm__("s_09574c08");

CHBTraceInfo calculateStreetIconIdTrace(calculateStreetIconIdTraceName);
CHBTraceCommand startDemoCommand(startDemoHandler, startDemoCommandName, startDemoCommandHelp);
CHBTraceCommandParameter strTimeParameter(startDemoCommand, strTimeName, 2);
CHBTraceCommand displayCommand(displayHandler, displayCommandName, displayCommandHelp);
CHBTraceCommandParameter strStreetParameter(displayCommand, strStreetName, 2);
CHBTraceCommandParameter strCountryParameter(displayCommand, strCountryName, 2);
CHBTraceCommandParameter strPrefixParameter(displayCommand, strPrefixName, 2);
CHBTraceCommandParameter strTypeParameter(displayCommand, strTypeName, 2);
CHBTraceCommandParameter strNumberParameter(displayCommand, strNumberName, 2);
