/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_textString=0x0836332c _GLOBAL__I_textString=0x08363310 _Z41__static_initialization_and_destruction_0ii=0x08363234 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 finishAutostoreTrace=0x09cd908c finishWavebandSwitchTrace=0x09cd9098 startWavebandSwitchTrace=0x09cd9080 textString=0x09cd90a4 */
#include "CHBString.h"
#include "CHBTraceInfo.h"

extern const char textText[] __asm__("s_09493c9c");
extern const char finishWavebandSwitchTraceName[] __asm__("s_09493ca0");
extern const char finishAutostoreTraceName[] __asm__("s_09493cec");
extern const char startWavebandSwitchTraceName[] __asm__("s_09493d30");

CHBString textString(textText);
CHBTraceInfo finishWavebandSwitchTrace(finishWavebandSwitchTraceName);
CHBTraceInfo finishAutostoreTrace(finishAutostoreTraceName);
CHBTraceInfo startWavebandSwitchTrace(startWavebandSwitchTraceName);
