/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0898cb7c _GLOBAL__I_constructorTrace=0x0898cb60 _Z41__static_initialization_and_destruction_0ii=0x0898c6f0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addEntryToCallListTrace=0x09d06ac8 addLastEntryToCallListTrace=0x09d06abc cleanUpTrace=0x09d06ab0 constructorTrace=0x09d06ba0 deleteEntryTrace=0x09d06b70 determineSimulationStatusTrace=0x09d06a8c executeResultTrace=0x09d06b64 findMatchingEntryTrace=0x09d06af8 onDeviceReadyUpdateTrace=0x09d06a74 printCallListTrace=0x09d06aec processEventCsTimerTrace=0x09d06a98 queryMEListsTrace=0x09d06b04 requestDeleteAllTrace=0x09d06b88 requestDeleteEntryTrace=0x09d06b7c requestResetMissedCallIndicatorTrace=0x09d06b94 requestRevertCallstacksTrace=0x09d06a80 resetAllVariablesTrace=0x09d06b28 responseDeleteStorageTrace=0x09d06ad4 setTimeStampFromDMSTrace=0x09d06b34 stateChangedTrace=0x09d06b58 triggerDeleteTrace=0x09d06ae0 triggerDownloadTrace=0x09d06aa4 updateAllListsTrace=0x09d06b1c updateCallListTrace=0x09d06b10 updateMEListsTrace=0x09d06b40 valuesChangedTrace=0x09d06b4c */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096fdfa4");
extern const char requestResetMissedCallIndicatorTraceName[] __asm__("s_096fdff8");
extern const char requestDeleteAllTraceName[] __asm__("s_096fe054");
extern const char requestDeleteEntryTraceName[] __asm__("s_096fe0a0");
extern const char deleteEntryTraceName[] __asm__("s_096fe0f0");
extern const char executeResultTraceName[] __asm__("s_096fe138");
extern const char stateChangedTraceName[] __asm__("s_096fe184");
extern const char valuesChangedTraceName[] __asm__("s_096fe1cc");
extern const char updateMEListsTraceName[] __asm__("s_096fe218");
extern const char setTimeStampFromDMSTraceName[] __asm__("s_096fe264");
extern const char resetAllVariablesTraceName[] __asm__("s_096fe2b4");
extern const char updateAllListsTraceName[] __asm__("s_096fe304");
extern const char updateCallListTraceName[] __asm__("s_096fe350");
extern const char queryMEListsTraceName[] __asm__("s_096fe39c");
extern const char findMatchingEntryTraceName[] __asm__("s_096fe3e4");
extern const char printCallListTraceName[] __asm__("s_096fe434");
extern const char triggerDeleteTraceName[] __asm__("s_096fe480");
extern const char responseDeleteStorageTraceName[] __asm__("s_096fe4cc");
extern const char addEntryToCallListTraceName[] __asm__("s_096fe520");
extern const char addLastEntryToCallListTraceName[] __asm__("s_096fe570");
extern const char cleanUpTraceName[] __asm__("s_096fe5c4");
extern const char triggerDownloadTraceName[] __asm__("s_096fe608");
extern const char processEventCsTimerTraceName[] __asm__("s_096fe654");
extern const char determineSimulationStatusTraceName[] __asm__("s_096fe6a4");
extern const char requestRevertCallstacksTraceName[] __asm__("s_096fe6fc");
extern const char onDeviceReadyUpdateTraceName[] __asm__("s_096fe750");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo requestResetMissedCallIndicatorTrace(requestResetMissedCallIndicatorTraceName);
CHBTraceInfo requestDeleteAllTrace(requestDeleteAllTraceName);
CHBTraceInfo requestDeleteEntryTrace(requestDeleteEntryTraceName);
CHBTraceInfo deleteEntryTrace(deleteEntryTraceName);
CHBTraceInfo executeResultTrace(executeResultTraceName);
CHBTraceInfo stateChangedTrace(stateChangedTraceName);
CHBTraceInfo valuesChangedTrace(valuesChangedTraceName);
CHBTraceInfo updateMEListsTrace(updateMEListsTraceName);
CHBTraceInfo setTimeStampFromDMSTrace(setTimeStampFromDMSTraceName);
CHBTraceInfo resetAllVariablesTrace(resetAllVariablesTraceName);
CHBTraceInfo updateAllListsTrace(updateAllListsTraceName);
CHBTraceInfo updateCallListTrace(updateCallListTraceName);
CHBTraceInfo queryMEListsTrace(queryMEListsTraceName);
CHBTraceInfo findMatchingEntryTrace(findMatchingEntryTraceName);
CHBTraceInfo printCallListTrace(printCallListTraceName);
CHBTraceInfo triggerDeleteTrace(triggerDeleteTraceName);
CHBTraceInfo responseDeleteStorageTrace(responseDeleteStorageTraceName);
CHBTraceInfo addEntryToCallListTrace(addEntryToCallListTraceName);
CHBTraceInfo addLastEntryToCallListTrace(addLastEntryToCallListTraceName);
CHBTraceInfo cleanUpTrace(cleanUpTraceName);
CHBTraceInfo triggerDownloadTrace(triggerDownloadTraceName);
CHBTraceInfo processEventCsTimerTrace(processEventCsTimerTraceName);
CHBTraceInfo determineSimulationStatusTrace(determineSimulationStatusTraceName);
CHBTraceInfo requestRevertCallstacksTrace(requestRevertCallstacksTraceName);
CHBTraceInfo onDeviceReadyUpdateTrace(onDeviceReadyUpdateTraceName);
