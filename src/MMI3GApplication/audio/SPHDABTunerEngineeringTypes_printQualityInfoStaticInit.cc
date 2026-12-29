/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_printQualityInfoTrace=0x0907744c _GLOBAL__I_printQualityInfoTrace=0x09077430 _Z41__static_initialization_and_destruction_0ii=0x090772b0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 printBackgroundScanTrace=0x09d7e31c printFollowingMasterSettingsTrace=0x09d7e2e0 printFrequencyInfoTrace=0x09d7e310 printLinkingDelayInfoTrace=0x09d7e304 printLinkingTunerInfoTrace=0x09d7e2f8 printMOTDecoderTrace=0x09d7e2ec printMuteHandlingTrace=0x09d7e328 printQualityInfoTrace=0x09d7e334 */
#include "CHBTraceInfo.h"

extern const char printQualityInfoTraceName[] __asm__("s_0998d48c");
extern const char printMuteHandlingTraceName[] __asm__("s_0998d4d4");
extern const char printBackgroundScanTraceName[] __asm__("s_0998d51c");
extern const char printFrequencyInfoTraceName[] __asm__("s_0998d564");
extern const char printLinkingDelayInfoTraceName[] __asm__("s_0998d5ac");
extern const char printLinkingTunerInfoTraceName[] __asm__("s_0998d5f8");
extern const char printMOTDecoderTraceName[] __asm__("s_0998d644");
extern const char printFollowingMasterSettingsTraceName[] __asm__("s_0998d688");

CHBTraceInfo printQualityInfoTrace(printQualityInfoTraceName);
CHBTraceInfo printMuteHandlingTrace(printMuteHandlingTraceName);
CHBTraceInfo printBackgroundScanTrace(printBackgroundScanTraceName);
CHBTraceInfo printFrequencyInfoTrace(printFrequencyInfoTraceName);
CHBTraceInfo printLinkingDelayInfoTrace(printLinkingDelayInfoTraceName);
CHBTraceInfo printLinkingTunerInfoTrace(printLinkingTunerInfoTraceName);
CHBTraceInfo printMOTDecoderTrace(printMOTDecoderTraceName);
CHBTraceInfo printFollowingMasterSettingsTrace(printFollowingMasterSettingsTraceName);
