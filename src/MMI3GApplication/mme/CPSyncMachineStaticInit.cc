/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setEnabledTrace=0x087a0b84 _GLOBAL__I_setEnabledTrace=0x087a0b68 _Z41__static_initialization_and_destruction_0ii=0x087a0930 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 abortCurrentJobTrace=0x09cf9440 do_syncTrace=0x09cf9458 enqueueJobTrace=0x09cf9434 processMMEEventTrace=0x09cf941c processQueuedTrace=0x09cf9428 selectDeviceListTrace=0x09cf9488 setEnabledTrace=0x09cf9494 startJobTrace=0x09cf944c syncFileFromPlayerTrace=0x09cf9464 syncFromPlayerTrace=0x09cf947c syncFromRecorderTrace=0x09cf9470 updateSyncStatusOfMsidTrace=0x09cf9410 */
#include "CHBTraceInfo.h"

extern const char setEnabledTraceName[] __asm__("s_09601b0c");
extern const char selectDeviceListTraceName[] __asm__("s_09601b44");
extern const char syncFromPlayerTraceName[] __asm__("s_09601b80");
extern const char syncFromRecorderTraceName[] __asm__("s_09601bbc");
extern const char syncFileFromPlayerTraceName[] __asm__("s_09601bf8");
extern const char do_syncTraceName[] __asm__("s_09601c38");
extern const char startJobTraceName[] __asm__("s_09601c6c");
extern const char abortCurrentJobTraceName[] __asm__("s_09601ca0");
extern const char enqueueJobTraceName[] __asm__("s_09601cdc");
extern const char processQueuedTraceName[] __asm__("s_09601d14");
extern const char processMMEEventTraceName[] __asm__("s_09601d50");
extern const char updateSyncStatusOfMsidTraceName[] __asm__("s_09601d8c");

CHBTraceInfo setEnabledTrace(setEnabledTraceName);
CHBTraceInfo selectDeviceListTrace(selectDeviceListTraceName);
CHBTraceInfo syncFromPlayerTrace(syncFromPlayerTraceName);
CHBTraceInfo syncFromRecorderTrace(syncFromRecorderTraceName);
CHBTraceInfo syncFileFromPlayerTrace(syncFileFromPlayerTraceName);
CHBTraceInfo do_syncTrace(do_syncTraceName);
CHBTraceInfo startJobTrace(startJobTraceName);
CHBTraceInfo abortCurrentJobTrace(abortCurrentJobTraceName);
CHBTraceInfo enqueueJobTrace(enqueueJobTraceName);
CHBTraceInfo processQueuedTrace(processQueuedTraceName);
CHBTraceInfo processMMEEventTrace(processMMEEventTraceName);
CHBTraceInfo updateSyncStatusOfMsidTrace(updateSyncStatusOfMsidTraceName);
