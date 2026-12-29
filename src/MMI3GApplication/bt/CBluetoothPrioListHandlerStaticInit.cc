/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_logPriorityListTrace=0x0880df34 _GLOBAL__I_logPriorityListTrace=0x0880df18 _Z41__static_initialization_and_destruction_0ii=0x0880d994 _ZN11CHBTraceArgC1ER15CHBTraceCommandPKci=0x0807b6ec _ZN11CHBTraceArgD1Ev=0x0807b710 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 allocateBTHSInstIDTrace=0x09cfbff4 bths1String=0x09cfbf98 bths1_APAPString=0x09cfbf8c bths2String=0x09cfbf94 bths2_APAPString=0x09cfbf88 getBTHSInstIDTrace=0x09cfbfe8 getBTHSinstancesCommand=0x09cfbfb4 getBthsBtDeviceAddressTrace=0x09cfbfdc getCollisiongroupTrace=0x09cfc09c getIdxOfPriorityNameTrace=0x09cfc048 getPriorityTrace=0x09cfc090 headsetString=0x09cfbf84 instance1Result=0x09cfbfac instance2Result=0x09cfbfa4 internalSimString=0x09cfbfa0 isBTHSDeviceTrace=0x09cfc024 isPriorityListValidTrace=0x09cfc03c isRemovedByUserTrace=0x09cfc018 loadPriorityListTrace=0x09cfc084 logPriorityListTrace=0x09cfc0b4 parseConfigEntryTrace=0x09cfc060 parseConfigLineTrace=0x09cfc06c parsePrioListContentTrace=0x09cfc078 removeInstanceTrace=0x09cfbfd0 setPreferredBTHSTrace=0x09cfc000 setRemovedByUserTrace=0x09cfc00c simapmeString=0x09cfbf90 textString=0x09cfbf9c updateBTHSDeviceListTrace=0x09cfc030 updateBTHSSAPTrace=0x09cfc0a8 updatePriorityListTrace=0x09cfc054 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"
#include "CHBString.h"

extern const char logPriorityListTraceName[] __asm__("s_0964ee84");
extern const char updateBTHSSAPTraceName[] __asm__("s_0964eed4");
extern const char getCollisiongroupTraceName[] __asm__("s_0964ef20");
extern const char getPriorityTraceName[] __asm__("s_0964ef70");
extern const char loadPriorityListTraceName[] __asm__("s_0964efbc");
extern const char parsePrioListContentTraceName[] __asm__("s_0964f00c");
extern const char parseConfigLineTraceName[] __asm__("s_0964f060");
extern const char parseConfigEntryTraceName[] __asm__("s_0964f0b0");
extern const char updatePriorityListTraceName[] __asm__("s_0964f100");
extern const char getIdxOfPriorityNameTraceName[] __asm__("s_0964f150");
extern const char isPriorityListValidTraceName[] __asm__("s_0964f1a4");
extern const char updateBTHSDeviceListTraceName[] __asm__("s_0964f1f8");
extern const char isBTHSDeviceTraceName[] __asm__("s_0964f24c");
extern const char isRemovedByUserTraceName[] __asm__("s_0964f298");
extern const char setRemovedByUserTraceName[] __asm__("s_0964f2e8");
extern const char setPreferredBTHSTraceName[] __asm__("s_0964f338");
extern const char allocateBTHSInstIDTraceName[] __asm__("s_0964f388");
extern const char getBTHSInstIDTraceName[] __asm__("s_0964f3d8");
extern const char getBthsBtDeviceAddressTraceName[] __asm__("s_0964f424");
extern const char removeInstanceTraceName[] __asm__("s_0964f478");
CHBTraceCommandHandler getBTHSinstancesHandler __asm__("FUN_0880b7d0");
extern const char getBTHSinstancesCommandName[] __asm__("s_0964f4c4");
extern const char getBTHSinstancesCommandHelp[] __asm__("s_0964f4f8");
extern const char instance1Name[] __asm__("s_0964f534");
extern const char instance2Name[] __asm__("s_0964f540");
extern const char internalSimText[] __asm__("s_0964e374");
extern const char textText[] __asm__("s_0964e3b8");
extern const char bths1Text[] __asm__("s_0964e3ec");
extern const char bths2Text[] __asm__("s_0964e428");
extern const char simapmeText[] __asm__("s_0964e464");
extern const char bths1_APAPText[] __asm__("s_0964f54c");
extern const char bths2_APAPText[] __asm__("s_0964f558");
extern const char headsetText[] __asm__("s_0964e4a0");

CHBTraceInfo logPriorityListTrace(logPriorityListTraceName);
CHBTraceInfo updateBTHSSAPTrace(updateBTHSSAPTraceName);
CHBTraceInfo getCollisiongroupTrace(getCollisiongroupTraceName);
CHBTraceInfo getPriorityTrace(getPriorityTraceName);
CHBTraceInfo loadPriorityListTrace(loadPriorityListTraceName);
CHBTraceInfo parsePrioListContentTrace(parsePrioListContentTraceName);
CHBTraceInfo parseConfigLineTrace(parseConfigLineTraceName);
CHBTraceInfo parseConfigEntryTrace(parseConfigEntryTraceName);
CHBTraceInfo updatePriorityListTrace(updatePriorityListTraceName);
CHBTraceInfo getIdxOfPriorityNameTrace(getIdxOfPriorityNameTraceName);
CHBTraceInfo isPriorityListValidTrace(isPriorityListValidTraceName);
CHBTraceInfo updateBTHSDeviceListTrace(updateBTHSDeviceListTraceName);
CHBTraceInfo isBTHSDeviceTrace(isBTHSDeviceTraceName);
CHBTraceInfo isRemovedByUserTrace(isRemovedByUserTraceName);
CHBTraceInfo setRemovedByUserTrace(setRemovedByUserTraceName);
CHBTraceInfo setPreferredBTHSTrace(setPreferredBTHSTraceName);
CHBTraceInfo allocateBTHSInstIDTrace(allocateBTHSInstIDTraceName);
CHBTraceInfo getBTHSInstIDTrace(getBTHSInstIDTraceName);
CHBTraceInfo getBthsBtDeviceAddressTrace(getBthsBtDeviceAddressTraceName);
CHBTraceInfo removeInstanceTrace(removeInstanceTraceName);
CHBTraceCommand getBTHSinstancesCommand(getBTHSinstancesHandler, getBTHSinstancesCommandName, getBTHSinstancesCommandHelp);
CHBTraceArg instance1Result(getBTHSinstancesCommand, instance1Name, 2);
CHBTraceArg instance2Result(getBTHSinstancesCommand, instance2Name, 2);
CHBString internalSimString(internalSimText);
CHBString textString(textText);
CHBString bths1String(bths1Text);
CHBString bths2String(bths2Text);
CHBString simapmeString(simapmeText);
CHBString bths1_APAPString(bths1_APAPText);
CHBString bths2_APAPString(bths2_APAPText);
CHBString headsetString(headsetText);
