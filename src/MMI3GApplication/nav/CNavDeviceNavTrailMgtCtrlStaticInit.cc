/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_moduleVersion=0x081c5bb0 _GLOBAL__I_moduleVersion=0x081c5b94 _Z41__static_initialization_and_destruction_0ii=0x081c5a68 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 handleSendMOSTErrorTrace=0x09a76000 handleWP_RecordingTrace=0x09a76018 moduleVersion=0x09a7603c onCommandTrace=0x09a76024 processEventTrace=0x09a76030 sendMOSTParamErrorTrace=0x09a7600c */
#include "CHBTraceInfo.h"

extern const char processEventTraceName[] __asm__("s_0940d3c4");
extern const char onCommandTraceName[] __asm__("s_0940d400");
extern const char handleWP_RecordingTraceName[] __asm__("s_0940d43c");
extern const char sendMOSTParamErrorTraceName[] __asm__("s_0940d480");
extern const char handleSendMOSTErrorTraceName[] __asm__("s_0940d4c4");
const char *implVersion() __asm__("FUN_081c5bcc");

const char *moduleVersion = implVersion();
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo onCommandTrace(onCommandTraceName);
CHBTraceInfo handleWP_RecordingTrace(handleWP_RecordingTraceName);
CHBTraceInfo sendMOSTParamErrorTrace(sendMOSTParamErrorTraceName);
CHBTraceInfo handleSendMOSTErrorTrace(handleSendMOSTErrorTraceName);
