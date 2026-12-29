/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0837cf08 _GLOBAL__I_constructorTrace=0x0837ceec _Z41__static_initialization_and_destruction_0ii=0x0837cdf4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 audioSettingsTrace=0x09cd94f0 constructorTrace=0x09cd9508 mixerStepsTrace=0x09cd94fc transitionTableTrace=0x09cd94e4 volumeTrace=0x09cd94d8 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_094a70d4");
extern const char mixerStepsTraceName[] __asm__("s_094a710c");
extern const char audioSettingsTraceName[] __asm__("s_094a7144");
extern const char transitionTableTraceName[] __asm__("s_094a717c");
extern const char volumeTraceName[] __asm__("s_094a71b8");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo mixerStepsTrace(mixerStepsTraceName);
CHBTraceInfo audioSettingsTrace(audioSettingsTraceName);
CHBTraceInfo transitionTableTrace(transitionTableTraceName);
CHBTraceInfo volumeTrace(volumeTraceName);
