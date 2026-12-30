/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cInfotainmentRecorderPresCtrl_constructorTrace=0x088d2674 _GLOBAL__I_cInfotainmentRecorderPresCtrl_constructorTrace=0x088d2658 _Z41__static_initialization_and_destruction_0ii=0x088d251c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 cInfotainmentRecorderPresCtrl_constructorTrace=0x09d01824 dsiTrace=0x09d01818 logEntryTrace=0x09d017e8 processCarKombiEventTrace=0x09d0180c processDiagnosticsEventTrace=0x09d01800 processNetBlockInformationEventTrace=0x09d017f4 */
#include "CHBTraceInfo.h"

extern const char cInfotainmentRecorderPresCtrl_constructorTraceName[] __asm__("s_096a52e8");
extern const char dsiTraceName[] __asm__("s_096a5340");
extern const char processCarKombiEventTraceName[] __asm__("s_096a5378");
extern const char processDiagnosticsEventTraceName[] __asm__("s_096a53c0");
extern const char processNetBlockInformationEventTraceName[] __asm__("s_096a540c");
extern const char logEntryTraceName[] __asm__("s_096a5460");

CHBTraceInfo cInfotainmentRecorderPresCtrl_constructorTrace(cInfotainmentRecorderPresCtrl_constructorTraceName);
CHBTraceInfo dsiTrace(dsiTraceName);
CHBTraceInfo processCarKombiEventTrace(processCarKombiEventTraceName);
CHBTraceInfo processDiagnosticsEventTrace(processDiagnosticsEventTraceName);
CHBTraceInfo processNetBlockInformationEventTrace(processNetBlockInformationEventTraceName);
CHBTraceInfo logEntryTrace(logEntryTraceName);
