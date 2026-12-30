/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_onoffTrace=0x0838c8a4 _GLOBAL__I_onoffTrace=0x0838c888 _Z41__static_initialization_and_destruction_0ii=0x0838c74c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 audioFocusTrace=0x09cd962c clientInterfaceTrace=0x09cd9644 foregroundSourceTrace=0x09cd9614 onoffTrace=0x09cd9650 registerSourceSinkTrace=0x09cd9638 soundSettingTrace=0x09cd9620 */
#include "CHBTraceInfo.h"

extern const char onoffTraceName[] __asm__("s_094e68b4");
extern const char clientInterfaceTraceName[] __asm__("s_094e68f8");
extern const char registerSourceSinkTraceName[] __asm__("s_094e6948");
extern const char audioFocusTraceName[] __asm__("s_094e6998");
extern const char soundSettingTraceName[] __asm__("s_094e69e0");
extern const char foregroundSourceTraceName[] __asm__("s_094e6a2c");

CHBTraceInfo onoffTrace(onoffTraceName);
CHBTraceInfo clientInterfaceTrace(clientInterfaceTraceName);
CHBTraceInfo registerSourceSinkTrace(registerSourceSinkTraceName);
CHBTraceInfo audioFocusTrace(audioFocusTraceName);
CHBTraceInfo soundSettingTrace(soundSettingTraceName);
CHBTraceInfo foregroundSourceTrace(foregroundSourceTraceName);
