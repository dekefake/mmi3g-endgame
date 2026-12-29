/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_initSummaryTrace=0x08657db0 _GLOBAL__I_initSummaryTrace=0x08657d94 _Z41__static_initialization_and_destruction_0ii=0x08657cc0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 initSummaryTrace=0x09ce3720 isVersionForOneDeviceNOKTrace=0x09ce36fc setModuleToErrorTrace=0x09ce3708 updateSummaryTrace=0x09ce3714 */
#include "CHBTraceInfo.h"

extern const char initSummaryTraceName[] __asm__("s_095b2e30");
extern const char updateSummaryTraceName[] __asm__("s_095b2e68");
extern const char setModuleToErrorTraceName[] __asm__("s_095b2ea4");
extern const char isVersionForOneDeviceNOKTraceName[] __asm__("s_095b2ee4");

CHBTraceInfo initSummaryTrace(initSummaryTraceName);
CHBTraceInfo updateSummaryTrace(updateSummaryTraceName);
CHBTraceInfo setModuleToErrorTrace(setModuleToErrorTraceName);
CHBTraceInfo isVersionForOneDeviceNOKTrace(isVersionForOneDeviceNOKTraceName);
