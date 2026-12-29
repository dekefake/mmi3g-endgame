/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_moduleVersion=0x081c7ac8 _GLOBAL__I_moduleVersion=0x081c7aac _Z41__static_initialization_and_destruction_0ii=0x081c79c0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 handleSendMOSTErrorTrace=0x09a76040 moduleVersion=0x09a76070 onCommandTrace=0x09a76058 processEventTrace=0x09a76064 sendMOSTParamErrorTrace=0x09a7604c */
#include "CHBTraceInfo.h"

extern const char processEventTraceName[] __asm__("s_0940d854");
extern const char onCommandTraceName[] __asm__("s_0940d894");
extern const char sendMOSTParamErrorTraceName[] __asm__("s_0940d8d0");
extern const char handleSendMOSTErrorTraceName[] __asm__("s_0940d914");
const char *implVersion() __asm__("FUN_081c7ae4");

const char *moduleVersion = implVersion();
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo onCommandTrace(onCommandTraceName);
CHBTraceInfo sendMOSTParamErrorTrace(sendMOSTParamErrorTraceName);
CHBTraceInfo handleSendMOSTErrorTrace(handleSendMOSTErrorTraceName);
