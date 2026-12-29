/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestTrace=0x083cf948 _GLOBAL__I_requestTrace=0x083cf92c _Z41__static_initialization_and_destruction_0ii=0x083cf7d0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 dtorTrace=0x09cd9f50 processEventTrace=0x09cd9f2c processLoaderInfoTrace=0x09cd9f20 reopenDeviceTrace=0x09cd9f5c requestTrace=0x09cd9f68 startWorkerTrace=0x09cd9f44 terminateWorkerTrace=0x09cd9f38 */
#include "CHBTraceInfo.h"

extern const char requestTraceName[] __asm__("s_094f7720");
extern const char reopenDeviceTraceName[] __asm__("s_094f7760");
extern const char dtorTraceName[] __asm__("s_094f77a4");
extern const char startWorkerTraceName[] __asm__("s_094f77e0");
extern const char terminateWorkerTraceName[] __asm__("s_094f7824");
extern const char processEventTraceName[] __asm__("s_094f786c");
extern const char processLoaderInfoTraceName[] __asm__("s_094f78b0");

CHBTraceInfo requestTrace(requestTraceName);
CHBTraceInfo reopenDeviceTrace(reopenDeviceTraceName);
CHBTraceInfo dtorTrace(dtorTraceName);
CHBTraceInfo startWorkerTrace(startWorkerTraceName);
CHBTraceInfo terminateWorkerTrace(terminateWorkerTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo processLoaderInfoTrace(processLoaderInfoTraceName);
