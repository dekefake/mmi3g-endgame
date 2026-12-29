/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_dumpTimerStatisticsTrace=0x08094c38 _GLOBAL__I_dumpTimerStatisticsTrace=0x08094c1c _Z41__static_initialization_and_destruction_0ii=0x08094b54 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN8CHBMutexC1Ev=0x08081b74 _ZN8CHBMutexD1Ev=0x08081b8c dumpTimerStatisticsCommand=0x09a6b8a4 dumpTimerStatisticsTrace=0x09a6b8c0 mutex=0x09a6b89c */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"
#include "CHBMutex.h"

extern const char dumpTimerStatisticsTraceName[] __asm__("s_093d7b2c");
CHBTraceCommandHandler dumpTimerStatisticsHandler __asm__("FUN_0809489c");
extern const char dumpTimerStatisticsCommandName[] __asm__("s_093d7b64");
extern const char dumpTimerStatisticsCommandHelp[] __asm__("s_093d7b80");

CHBTraceInfo dumpTimerStatisticsTrace(dumpTimerStatisticsTraceName);
CHBTraceCommand dumpTimerStatisticsCommand(dumpTimerStatisticsHandler, dumpTimerStatisticsCommandName, dumpTimerStatisticsCommandHelp);
CHBMutex mutex;
