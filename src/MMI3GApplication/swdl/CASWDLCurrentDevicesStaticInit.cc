/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_dumpIdsTrace=0x08668f4c _GLOBAL__I_dumpIdsTrace=0x08668f30 _Z41__static_initialization_and_destruction_0ii=0x08668c8c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addTrace=0x09ce3750 dumpHwInstancesTrace=0x09ce37c8 dumpIdsTrace=0x09ce37e0 dumpNamesTrace=0x09ce37d4 dumpUniqueNamesTrace=0x09ce37bc getCriticalUnlockDuringFlashTimeoutTrace=0x09ce3798 getUnexpectedUnlockOccuredDuringDownloadTrace=0x09ce378c getUserInfoFilePathTrace=0x09ce3738 isRebootingTrace=0x09ce3774 removeObsoleteDevicesTrace=0x09ce375c removeTrace=0x09ce3744 resetRebootingTrace=0x09ce3768 setCriticalUnlockDuringFlashTimeoutTrace=0x09ce37b0 setRebootingTrace=0x09ce3780 setUnexpectedUnlockOccuredDuringDownloadTrace=0x09ce37a4 */
#include "CHBTraceInfo.h"

extern const char dumpIdsTraceName[] __asm__("s_095b3608");
extern const char dumpNamesTraceName[] __asm__("s_095b363c");
extern const char dumpHwInstancesTraceName[] __asm__("s_095b3670");
extern const char dumpUniqueNamesTraceName[] __asm__("s_095b36ac");
extern const char setCriticalUnlockDuringFlashTimeoutTraceName[] __asm__("s_095b36e8");
extern const char setUnexpectedUnlockOccuredDuringDownloadTraceName[] __asm__("s_095b3738");
extern const char getCriticalUnlockDuringFlashTimeoutTraceName[] __asm__("s_095b378c");
extern const char getUnexpectedUnlockOccuredDuringDownloadTraceName[] __asm__("s_095b37dc");
extern const char setRebootingTraceName[] __asm__("s_095b3830");
extern const char isRebootingTraceName[] __asm__("s_095b3868");
extern const char resetRebootingTraceName[] __asm__("s_095b38a0");
extern const char removeObsoleteDevicesTraceName[] __asm__("s_095b38dc");
extern const char addTraceName[] __asm__("s_095b391c");
extern const char removeTraceName[] __asm__("s_095b394c");
extern const char getUserInfoFilePathTraceName[] __asm__("s_095b3980");

CHBTraceInfo dumpIdsTrace(dumpIdsTraceName);
CHBTraceInfo dumpNamesTrace(dumpNamesTraceName);
CHBTraceInfo dumpHwInstancesTrace(dumpHwInstancesTraceName);
CHBTraceInfo dumpUniqueNamesTrace(dumpUniqueNamesTraceName);
CHBTraceInfo setCriticalUnlockDuringFlashTimeoutTrace(setCriticalUnlockDuringFlashTimeoutTraceName);
CHBTraceInfo setUnexpectedUnlockOccuredDuringDownloadTrace(setUnexpectedUnlockOccuredDuringDownloadTraceName);
CHBTraceInfo getCriticalUnlockDuringFlashTimeoutTrace(getCriticalUnlockDuringFlashTimeoutTraceName);
CHBTraceInfo getUnexpectedUnlockOccuredDuringDownloadTrace(getUnexpectedUnlockOccuredDuringDownloadTraceName);
CHBTraceInfo setRebootingTrace(setRebootingTraceName);
CHBTraceInfo isRebootingTrace(isRebootingTraceName);
CHBTraceInfo resetRebootingTrace(resetRebootingTraceName);
CHBTraceInfo removeObsoleteDevicesTrace(removeObsoleteDevicesTraceName);
CHBTraceInfo addTrace(addTraceName);
CHBTraceInfo removeTrace(removeTraceName);
CHBTraceInfo getUserInfoFilePathTrace(getUserInfoFilePathTraceName);
