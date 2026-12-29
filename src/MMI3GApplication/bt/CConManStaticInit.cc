/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x088acfb8 _GLOBAL__I_constructorTrace=0x088acf9c _Z41__static_initialization_and_destruction_0ii=0x088acd1c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d00454 disconnectBtTelTrace=0x09d00400 onActivationStateUpdateTrace=0x09d003f4 onActiveConnectionUpdateTrace=0x09d00418 onCallListUpdateTrace=0x09d003e8 onClampSignalUpdateTrace=0x09d00424 onHandsfreeModeUpdateTrace=0x09d003dc prepareDisconnectBtTelTrace=0x09d0040c processErrorTrace=0x09d0043c processTimerEventTrace=0x09d00430 requestDisconnectServiceFailedTrace=0x09d003c4 requestSetHandsFreeModeFailedTrace=0x09d003d0 requestStartupTrace=0x09d00448 responseDisconnectServiceTrace=0x09d003b8 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_09693c40");
extern const char requestStartupTraceName[] __asm__("s_09693c70");
extern const char processErrorTraceName[] __asm__("s_09693ca8");
extern const char processTimerEventTraceName[] __asm__("s_09693ce0");
extern const char onClampSignalUpdateTraceName[] __asm__("s_09693d1c");
extern const char onActiveConnectionUpdateTraceName[] __asm__("s_09693d58");
extern const char prepareDisconnectBtTelTraceName[] __asm__("s_09693d9c");
extern const char disconnectBtTelTraceName[] __asm__("s_09693ddc");
extern const char onActivationStateUpdateTraceName[] __asm__("s_09693e14");
extern const char onCallListUpdateTraceName[] __asm__("s_09693e54");
extern const char onHandsfreeModeUpdateTraceName[] __asm__("s_09693e90");
extern const char requestSetHandsFreeModeFailedTraceName[] __asm__("s_09693ed0");
extern const char requestDisconnectServiceFailedTraceName[] __asm__("s_09693f18");
extern const char responseDisconnectServiceTraceName[] __asm__("s_09693f60");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo requestStartupTrace(requestStartupTraceName);
CHBTraceInfo processErrorTrace(processErrorTraceName);
CHBTraceInfo processTimerEventTrace(processTimerEventTraceName);
CHBTraceInfo onClampSignalUpdateTrace(onClampSignalUpdateTraceName);
CHBTraceInfo onActiveConnectionUpdateTrace(onActiveConnectionUpdateTraceName);
CHBTraceInfo prepareDisconnectBtTelTrace(prepareDisconnectBtTelTraceName);
CHBTraceInfo disconnectBtTelTrace(disconnectBtTelTraceName);
CHBTraceInfo onActivationStateUpdateTrace(onActivationStateUpdateTraceName);
CHBTraceInfo onCallListUpdateTrace(onCallListUpdateTraceName);
CHBTraceInfo onHandsfreeModeUpdateTrace(onHandsfreeModeUpdateTraceName);
CHBTraceInfo requestSetHandsFreeModeFailedTrace(requestSetHandsFreeModeFailedTraceName);
CHBTraceInfo requestDisconnectServiceFailedTrace(requestDisconnectServiceFailedTraceName);
CHBTraceInfo responseDisconnectServiceTrace(responseDisconnectServiceTraceName);
