/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08876c6c _GLOBAL__I_constructorTrace=0x08876c50 _Z41__static_initialization_and_destruction_0ii=0x08876ab0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cff270 processStatusTrace=0x09cff234 processStatusVierCLConfigTrace=0x09cff21c processStatusVierCLProfilTrace=0x09cff228 processStatusVierCLSetupTrace=0x09cff210 sendSetAirSuspensionProfileTrace=0x09cff264 sendSetAirsuspensionCarJackModeTrace=0x09cff258 sendSetAirsuspensionLoadingModeTrace=0x09cff240 sendSetAirsuspensionTrailerModeTrace=0x09cff24c */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_0967e7f4");
extern const char sendSetAirSuspensionProfileTraceName[] __asm__("s_0967e858");
extern const char sendSetAirsuspensionCarJackModeTraceName[] __asm__("s_0967e8cc");
extern const char sendSetAirsuspensionTrailerModeTraceName[] __asm__("s_0967e944");
extern const char sendSetAirsuspensionLoadingModeTraceName[] __asm__("s_0967e9bc");
extern const char processStatusTraceName[] __asm__("s_0967ea34");
extern const char processStatusVierCLProfilTraceName[] __asm__("s_0967ea9c");
extern const char processStatusVierCLConfigTraceName[] __asm__("s_0967eb10");
extern const char processStatusVierCLSetupTraceName[] __asm__("s_0967eb84");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo sendSetAirSuspensionProfileTrace(sendSetAirSuspensionProfileTraceName);
CHBTraceInfo sendSetAirsuspensionCarJackModeTrace(sendSetAirsuspensionCarJackModeTraceName);
CHBTraceInfo sendSetAirsuspensionTrailerModeTrace(sendSetAirsuspensionTrailerModeTraceName);
CHBTraceInfo sendSetAirsuspensionLoadingModeTrace(sendSetAirsuspensionLoadingModeTraceName);
CHBTraceInfo processStatusTrace(processStatusTraceName);
CHBTraceInfo processStatusVierCLProfilTrace(processStatusVierCLProfilTraceName);
CHBTraceInfo processStatusVierCLConfigTrace(processStatusVierCLConfigTraceName);
CHBTraceInfo processStatusVierCLSetupTrace(processStatusVierCLSetupTraceName);
