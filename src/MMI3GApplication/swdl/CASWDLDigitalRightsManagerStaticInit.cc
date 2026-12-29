/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0869d998 _GLOBAL__I_constructorTrace=0x0869d97c _Z41__static_initialization_and_destruction_0ii=0x0869d6d8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 checkSingleFscTrace=0x09ce4884 constructorTrace=0x09ce4908 dtorCASWDLDigitalRightsManagerTrace=0x09ce48fc processEventTimerTrace=0x09ce48d8 processEventTrace=0x09ce48e4 reportActualDRTrace=0x09ce48b4 reportCachedDRTrace=0x09ce48cc reportIllegalSwIdsTrace=0x09ce489c reportStatusOfSwIdsToDiagnosisTrace=0x09ce4890 setStatusAppTrace=0x09ce4860 startThreadTrace=0x09ce48a8 updateCacheTrace=0x09ce48c0 updateSwEnablingTrace=0x09ce48f0 visitIllegalDirectoriesTrace=0x09ce4878 visitLegalDirectoriesTrace=0x09ce486c */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_095bee64");
extern const char dtorCASWDLDigitalRightsManagerTraceName[] __asm__("s_095beeb0");
extern const char updateSwEnablingTraceName[] __asm__("s_095bef00");
extern const char processEventTraceName[] __asm__("s_095bef44");
extern const char processEventTimerTraceName[] __asm__("s_095bef84");
extern const char reportCachedDRTraceName[] __asm__("s_095befc8");
extern const char updateCacheTraceName[] __asm__("s_095bf008");
extern const char reportActualDRTraceName[] __asm__("s_095bf044");
extern const char startThreadTraceName[] __asm__("s_095bf084");
extern const char reportIllegalSwIdsTraceName[] __asm__("s_095bf0c0");
extern const char reportStatusOfSwIdsToDiagnosisTraceName[] __asm__("s_095bf104");
extern const char checkSingleFscTraceName[] __asm__("s_095bf154");
extern const char visitIllegalDirectoriesTraceName[] __asm__("s_095bf194");
extern const char visitLegalDirectoriesTraceName[] __asm__("s_095bf1dc");
extern const char setStatusAppTraceName[] __asm__("s_095bf224");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo dtorCASWDLDigitalRightsManagerTrace(dtorCASWDLDigitalRightsManagerTraceName);
CHBTraceInfo updateSwEnablingTrace(updateSwEnablingTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo processEventTimerTrace(processEventTimerTraceName);
CHBTraceInfo reportCachedDRTrace(reportCachedDRTraceName);
CHBTraceInfo updateCacheTrace(updateCacheTraceName);
CHBTraceInfo reportActualDRTrace(reportActualDRTraceName);
CHBTraceInfo startThreadTrace(startThreadTraceName);
CHBTraceInfo reportIllegalSwIdsTrace(reportIllegalSwIdsTraceName);
CHBTraceInfo reportStatusOfSwIdsToDiagnosisTrace(reportStatusOfSwIdsToDiagnosisTraceName);
CHBTraceInfo checkSingleFscTrace(checkSingleFscTraceName);
CHBTraceInfo visitIllegalDirectoriesTrace(visitIllegalDirectoriesTraceName);
CHBTraceInfo visitLegalDirectoriesTrace(visitLegalDirectoriesTraceName);
CHBTraceInfo setStatusAppTrace(setStatusAppTraceName);
