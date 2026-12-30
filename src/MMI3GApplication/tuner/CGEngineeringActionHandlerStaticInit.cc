/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_textString=0x0835d1b8 _GLOBAL__I_textString=0x0835d19c _Z41__static_initialization_and_destruction_0ii=0x0835cf38 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 clearNotificationsTrace=0x09cd8f90 finishAntennaDiagnosticsTrace=0x09cd8f30 resetStatesTrace=0x09cd8f60 respondAntennaTrace=0x09cd8fb4 respondDiversityModeTrace=0x09cd8fa8 sendAntennaDiagnosticsTrace=0x09cd8f3c sendAntennaTrace=0x09cd8f84 sendDiversityModeTrace=0x09cd8f78 sendSeekThresholdsTrace=0x09cd8f48 sendTestModeTrace=0x09cd8f6c setNotificationsTrace=0x09cd8f9c textString=0x09cd8fc0 updateTestDataTrace=0x09cd8f54 */
#include "CHBString.h"
#include "CHBTraceInfo.h"

extern const char textText[] __asm__("s_09492ebc");
extern const char respondAntennaTraceName[] __asm__("s_09492ec0");
extern const char respondDiversityModeTraceName[] __asm__("s_09492f08");
extern const char setNotificationsTraceName[] __asm__("s_09492f54");
extern const char clearNotificationsTraceName[] __asm__("s_09492f9c");
extern const char sendAntennaTraceName[] __asm__("s_09492fe8");
extern const char sendDiversityModeTraceName[] __asm__("s_0949302c");
extern const char sendTestModeTraceName[] __asm__("s_09493074");
extern const char resetStatesTraceName[] __asm__("s_094930b8");
extern const char updateTestDataTraceName[] __asm__("s_094930fc");
extern const char sendSeekThresholdsTraceName[] __asm__("s_09493144");
extern const char sendAntennaDiagnosticsTraceName[] __asm__("s_09493190");
extern const char finishAntennaDiagnosticsTraceName[] __asm__("s_094931e0");

CHBString textString(textText);
CHBTraceInfo respondAntennaTrace(respondAntennaTraceName);
CHBTraceInfo respondDiversityModeTrace(respondDiversityModeTraceName);
CHBTraceInfo setNotificationsTrace(setNotificationsTraceName);
CHBTraceInfo clearNotificationsTrace(clearNotificationsTraceName);
CHBTraceInfo sendAntennaTrace(sendAntennaTraceName);
CHBTraceInfo sendDiversityModeTrace(sendDiversityModeTraceName);
CHBTraceInfo sendTestModeTrace(sendTestModeTraceName);
CHBTraceInfo resetStatesTrace(resetStatesTraceName);
CHBTraceInfo updateTestDataTrace(updateTestDataTraceName);
CHBTraceInfo sendSeekThresholdsTrace(sendSeekThresholdsTraceName);
CHBTraceInfo sendAntennaDiagnosticsTrace(sendAntennaDiagnosticsTraceName);
CHBTraceInfo finishAntennaDiagnosticsTrace(finishAntennaDiagnosticsTraceName);
