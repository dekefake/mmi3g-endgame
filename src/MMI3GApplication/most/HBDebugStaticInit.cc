/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_internalOptolyzerTrace=0x0808c4bc _GLOBAL__I_internalOptolyzerTrace=0x0808c4a0 _Z41__static_initialization_and_destruction_0ii=0x0808c204 _ZN11CHBTraceArgC1ER15CHBTraceCommandPKci=0x0807b6ec _ZN11CHBTraceArgD1Ev=0x0807b710 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN19SMapviewerSortedMapC1Ev=0x0808b21c _ZN19SMapviewerSortedMapD1Ev=0x0808c1ec _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 _ZN8CHBMutexC1Ev=0x08081b74 _ZN8CHBMutexD1Ev=0x08081b8c addMOSTFilterCommand=0x09a6b7d0 dumpMOSTFiltersCommand=0x09a6b748 dumpMOSTFiltersTrace=0x09a6b7ec fBlockKeyParameter=0x09a6b7c0 fBlockKeyParameter2=0x09a6b77c functionIDParameter=0x09a6b7b0 functionIDParameter2=0x09a6b76c internalOptolyzerTrace=0x09a6b7f8 mutex=0x09a6b740 removeMOSTFilterCommand=0x09a6b78c resultResult=0x09a6b7a8 resultResult2=0x09a6b764 sMapviewerSortedMap=0x09a6b728 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"
#include "CHBMutex.h"

class SMapviewerSortedMap {
public:
    SMapviewerSortedMap();
    ~SMapviewerSortedMap();

private:
    int m_data[6];
};

extern const char internalOptolyzerTraceName[] __asm__("s_093d7148");
extern const char dumpMOSTFiltersTraceName[] __asm__("s_093d7188");
CHBTraceCommandHandler addMOSTFilterHandler __asm__("FUN_0808bef8");
extern const char addMOSTFilterCommandName[] __asm__("s_093d71c4");
extern const char addMOSTFilterCommandHelp[] __asm__("s_093d71dc");
extern const char fBlockKeyName[] __asm__("s_093d7254");
extern const char functionIDName[] __asm__("s_093d7260");
extern const char resultName[] __asm__("s_093d726c");
CHBTraceCommandHandler removeMOSTFilterHandler __asm__("FUN_0808c110");
extern const char removeMOSTFilterCommandName[] __asm__("s_093d7274");
extern const char removeMOSTFilterCommandHelp[] __asm__("s_093d7290");
CHBTraceCommandHandler dumpMOSTFiltersHandler __asm__("FUN_0808bc04");
extern const char dumpMOSTFiltersCommandName[] __asm__("s_093d730c");
extern const char dumpMOSTFiltersCommandHelp[] __asm__("s_093d7324");

CHBTraceInfo internalOptolyzerTrace(internalOptolyzerTraceName);
CHBTraceInfo dumpMOSTFiltersTrace(dumpMOSTFiltersTraceName);
CHBTraceCommand addMOSTFilterCommand(addMOSTFilterHandler, addMOSTFilterCommandName, addMOSTFilterCommandHelp);
CHBTraceCommandParameter fBlockKeyParameter(addMOSTFilterCommand, fBlockKeyName, 1);
CHBTraceCommandParameter functionIDParameter(addMOSTFilterCommand, functionIDName, 1);
CHBTraceArg resultResult(addMOSTFilterCommand, resultName, 2);
CHBTraceCommand removeMOSTFilterCommand(removeMOSTFilterHandler, removeMOSTFilterCommandName, removeMOSTFilterCommandHelp);
CHBTraceCommandParameter fBlockKeyParameter2(removeMOSTFilterCommand, fBlockKeyName, 1);
CHBTraceCommandParameter functionIDParameter2(removeMOSTFilterCommand, functionIDName, 1);
CHBTraceArg resultResult2(removeMOSTFilterCommand, resultName, 2);
CHBTraceCommand dumpMOSTFiltersCommand(dumpMOSTFiltersHandler, dumpMOSTFiltersCommandName, dumpMOSTFiltersCommandHelp);
CHBMutex mutex;
SMapviewerSortedMap sMapviewerSortedMap;
