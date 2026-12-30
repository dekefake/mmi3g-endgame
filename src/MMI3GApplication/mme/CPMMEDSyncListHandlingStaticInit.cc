/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setEnabledTrace=0x087cce04 _GLOBAL__I_setEnabledTrace=0x087ccde8 _Z41__static_initialization_and_destruction_0ii=0x087ccc30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 changeFolderTrace=0x09cfa324 countEntriesTrace=0x09cfa300 finishedCountingTransactionTrace=0x09cfa2f4 finishedTracklistTransactionTrace=0x09cfa2e8 onSyncCompletedTrace=0x09cfa2d0 onSyncStartedTrace=0x09cfa2dc proceedPendingActionsTrace=0x09cfa2c4 requestListTrace=0x09cfa318 setEnabledTrace=0x09cfa330 valuesChangedTrace=0x09cfa30c */
#include "CHBTraceInfo.h"

extern const char setEnabledTraceName[] __asm__("s_0962533c");
extern const char changeFolderTraceName[] __asm__("s_09625380");
extern const char requestListTraceName[] __asm__("s_096253c8");
extern const char valuesChangedTraceName[] __asm__("s_0962540c");
extern const char countEntriesTraceName[] __asm__("s_09625454");
extern const char finishedCountingTransactionTraceName[] __asm__("s_0962549c");
extern const char finishedTracklistTransactionTraceName[] __asm__("s_096254f0");
extern const char onSyncStartedTraceName[] __asm__("s_09625548");
extern const char onSyncCompletedTraceName[] __asm__("s_09625590");
extern const char proceedPendingActionsTraceName[] __asm__("s_096255d8");

CHBTraceInfo setEnabledTrace(setEnabledTraceName);
CHBTraceInfo changeFolderTrace(changeFolderTraceName);
CHBTraceInfo requestListTrace(requestListTraceName);
CHBTraceInfo valuesChangedTrace(valuesChangedTraceName);
CHBTraceInfo countEntriesTrace(countEntriesTraceName);
CHBTraceInfo finishedCountingTransactionTrace(finishedCountingTransactionTraceName);
CHBTraceInfo finishedTracklistTransactionTrace(finishedTracklistTransactionTraceName);
CHBTraceInfo onSyncStartedTrace(onSyncStartedTraceName);
CHBTraceInfo onSyncCompletedTrace(onSyncCompletedTraceName);
CHBTraceInfo proceedPendingActionsTrace(proceedPendingActionsTraceName);
