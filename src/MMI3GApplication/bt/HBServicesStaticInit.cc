/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_traceTrace=0x08071028 _GLOBAL__I_traceTrace=0x0807100c _Z41__static_initialization_and_destruction_0ii=0x08070c7c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN15CSITraceFiltersC1Ei=0x080701ac _ZN15CSITraceFiltersD1Ev=0x08070c64 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 _ZN8CHBMutexC1Ev=0x08081b74 _ZN8CHBMutexD1Ev=0x08081b8c callIDParameter=0x09a6b304 callIDParameter2=0x09a6b2b8 callIDParameter3=0x09a6b26c callIDParameter4=0x09a6b220 componentIDParameter=0x09a6b2c8 componentIDParameter2=0x09a6b230 componentNameParameter=0x09a6b324 componentNameParameter2=0x09a6b28c interfaceNameParameter=0x09a6b314 interfaceNameParameter2=0x09a6b27c mutex=0x09a6b1dc sITraceFilters=0x09a6b1e4 sitrace_filters_add_byIdCommand=0x09a6b2e8 sitrace_filters_add_byNameCommand=0x09a6b334 sitrace_filters_remove_allCommand=0x09a6b204 sitrace_filters_remove_byIdCommand=0x09a6b250 sitrace_filters_remove_byNameCommand=0x09a6b29c threadIDParameter=0x09a6b2d8 threadIDParameter2=0x09a6b240 traceTrace=0x09a6b350 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"
#include "CHBMutex.h"

class CSITraceFilters {
public:
    CSITraceFilters(int);
    ~CSITraceFilters();

private:
    int m_data[8];
};

extern const char traceTraceName[] __asm__("s_093d4b94");
CHBTraceCommandHandler sitrace_filters_add_byNameHandler __asm__("FUN_080707a4");
extern const char sitrace_filters_add_byNameCommandName[] __asm__("s_093d4bc4");
extern const char sitrace_filters_add_byNameCommandHelp[] __asm__("s_093d4be8");
extern const char componentNameName[] __asm__("s_093d4c10");
extern const char interfaceNameName[] __asm__("s_093d4c20");
extern const char callIDName[] __asm__("s_093d4c30");
CHBTraceCommandHandler sitrace_filters_add_byIdHandler __asm__("FUN_08070660");
extern const char sitrace_filters_add_byIdCommandName[] __asm__("s_093d4c38");
extern const char threadIDName[] __asm__("s_093d4c5c");
extern const char componentIDName[] __asm__("s_093d4c68");
CHBTraceCommandHandler sitrace_filters_remove_byNameHandler __asm__("FUN_08070b5c");
extern const char sitrace_filters_remove_byNameCommandName[] __asm__("s_093d4c74");
extern const char sitrace_filters_remove_byNameCommandHelp[] __asm__("s_093d4c9c");
CHBTraceCommandHandler sitrace_filters_remove_byIdHandler __asm__("FUN_08070ab4");
extern const char sitrace_filters_remove_byIdCommandName[] __asm__("s_093d4cc8");
CHBTraceCommandHandler sitrace_filters_remove_allHandler __asm__("FUN_080709ec");
extern const char sitrace_filters_remove_allCommandName[] __asm__("s_093d4cec");
extern const char sitrace_filters_remove_allCommandHelp[] __asm__("s_093d4d10");

CHBTraceInfo traceTrace(traceTraceName);
CHBTraceCommand sitrace_filters_add_byNameCommand(sitrace_filters_add_byNameHandler, sitrace_filters_add_byNameCommandName, sitrace_filters_add_byNameCommandHelp);
CHBTraceCommandParameter componentNameParameter(sitrace_filters_add_byNameCommand, componentNameName, 2);
CHBTraceCommandParameter interfaceNameParameter(sitrace_filters_add_byNameCommand, interfaceNameName, 2);
CHBTraceCommandParameter callIDParameter(sitrace_filters_add_byNameCommand, callIDName, 1);
CHBTraceCommand sitrace_filters_add_byIdCommand(sitrace_filters_add_byIdHandler, sitrace_filters_add_byIdCommandName, sitrace_filters_add_byNameCommandHelp);
CHBTraceCommandParameter threadIDParameter(sitrace_filters_add_byIdCommand, threadIDName, 1);
CHBTraceCommandParameter componentIDParameter(sitrace_filters_add_byIdCommand, componentIDName, 1);
CHBTraceCommandParameter callIDParameter2(sitrace_filters_add_byIdCommand, callIDName, 1);
CHBTraceCommand sitrace_filters_remove_byNameCommand(sitrace_filters_remove_byNameHandler, sitrace_filters_remove_byNameCommandName, sitrace_filters_remove_byNameCommandHelp);
CHBTraceCommandParameter componentNameParameter2(sitrace_filters_remove_byNameCommand, componentNameName, 2);
CHBTraceCommandParameter interfaceNameParameter2(sitrace_filters_remove_byNameCommand, interfaceNameName, 2);
CHBTraceCommandParameter callIDParameter3(sitrace_filters_remove_byNameCommand, callIDName, 1);
CHBTraceCommand sitrace_filters_remove_byIdCommand(sitrace_filters_remove_byIdHandler, sitrace_filters_remove_byIdCommandName, sitrace_filters_remove_byNameCommandHelp);
CHBTraceCommandParameter threadIDParameter2(sitrace_filters_remove_byIdCommand, threadIDName, 1);
CHBTraceCommandParameter componentIDParameter2(sitrace_filters_remove_byIdCommand, componentIDName, 1);
CHBTraceCommandParameter callIDParameter4(sitrace_filters_remove_byIdCommand, callIDName, 1);
CHBTraceCommand sitrace_filters_remove_allCommand(sitrace_filters_remove_allHandler, sitrace_filters_remove_allCommandName, sitrace_filters_remove_allCommandHelp);
CSITraceFilters sITraceFilters(0);
CHBMutex mutex;
