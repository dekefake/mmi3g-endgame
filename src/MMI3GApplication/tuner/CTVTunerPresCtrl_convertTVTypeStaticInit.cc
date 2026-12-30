/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_convertTVTypeTrace=0x089b6564 _GLOBAL__I_convertTVTypeTrace=0x089b6548 _Z41__static_initialization_and_destruction_0ii=0x089b62ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 convertAVNormTrace=0x09d08754 convertAudioFormatTrace=0x09d08760 convertContentGroupDescriptorTrace=0x09d0870c convertEWSAreaTrace=0x09d086e8 convertEWSTimeTrace=0x09d086f4 convertEWSTypeTrace=0x09d08700 convertKeyPanelStateTrace=0x09d08730 convertMuteStateTrace=0x09d08718 convertScreenModeTrace=0x09d0873c convertTVTypeTrace=0x09d08778 convertTerminalModeTrace=0x09d08748 convertTimeTrace=0x09d08724 convertVideoFormatTrace=0x09d0876c */
#include "CHBTraceInfo.h"

extern const char convertTVTypeTraceName[] __asm__("s_09717cf8");
extern const char convertVideoFormatTraceName[] __asm__("s_09717d38");
extern const char convertAudioFormatTraceName[] __asm__("s_09717d80");
extern const char convertAVNormTraceName[] __asm__("s_09717dc8");
extern const char convertTerminalModeTraceName[] __asm__("s_09717e08");
extern const char convertScreenModeTraceName[] __asm__("s_09717e50");
extern const char convertKeyPanelStateTraceName[] __asm__("s_09717e94");
extern const char convertTimeTraceName[] __asm__("s_09717edc");
extern const char convertMuteStateTraceName[] __asm__("s_09717f1c");
extern const char convertContentGroupDescriptorTraceName[] __asm__("s_09717f60");
extern const char convertEWSTypeTraceName[] __asm__("s_09717fb0");
extern const char convertEWSTimeTraceName[] __asm__("s_09717ff4");
extern const char convertEWSAreaTraceName[] __asm__("s_09718038");

CHBTraceInfo convertTVTypeTrace(convertTVTypeTraceName);
CHBTraceInfo convertVideoFormatTrace(convertVideoFormatTraceName);
CHBTraceInfo convertAudioFormatTrace(convertAudioFormatTraceName);
CHBTraceInfo convertAVNormTrace(convertAVNormTraceName);
CHBTraceInfo convertTerminalModeTrace(convertTerminalModeTraceName);
CHBTraceInfo convertScreenModeTrace(convertScreenModeTraceName);
CHBTraceInfo convertKeyPanelStateTrace(convertKeyPanelStateTraceName);
CHBTraceInfo convertTimeTrace(convertTimeTraceName);
CHBTraceInfo convertMuteStateTrace(convertMuteStateTraceName);
CHBTraceInfo convertContentGroupDescriptorTrace(convertContentGroupDescriptorTraceName);
CHBTraceInfo convertEWSTypeTrace(convertEWSTypeTraceName);
CHBTraceInfo convertEWSTimeTrace(convertEWSTimeTraceName);
CHBTraceInfo convertEWSAreaTrace(convertEWSAreaTraceName);
