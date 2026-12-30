/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestDetailInfoTrace=0x08787de8 _GLOBAL__I_requestDetailInfoTrace=0x08787dcc _Z41__static_initialization_and_destruction_0ii=0x08787d1c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 abortTrace=0x09cf88f0 processMetadataEventTrace=0x09cf88e4 requestDetailInfoTrace=0x09cf88fc */
#include "CHBTraceInfo.h"

extern const char requestDetailInfoTraceName[] __asm__("s_095f3038");
extern const char abortTraceName[] __asm__("s_095f3084");
extern const char processMetadataEventTraceName[] __asm__("s_095f30c4");

CHBTraceInfo requestDetailInfoTrace(requestDetailInfoTraceName);
CHBTraceInfo abortTrace(abortTraceName);
CHBTraceInfo processMetadataEventTrace(processMetadataEventTraceName);
