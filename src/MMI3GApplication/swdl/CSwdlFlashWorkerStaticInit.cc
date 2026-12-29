/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_executeTrace=0x086ec1f8 _GLOBAL__I_executeTrace=0x086ec1dc _Z41__static_initialization_and_destruction_0ii=0x086ebfb8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 calcCrc32Trace=0x09cf58c0 eraseFlashTrace=0x09cf58f0 executeTrace=0x09cf58fc processEndTrace=0x09cf58b4 programFlashTrace=0x09cf58e4 verifyFlashTrace=0x09cf58d8 writeSignatureTrace=0x09cf58cc */
#include "CHBTraceInfo.h"

extern const char executeTraceName[] __asm__("s_095cf154");
extern const char eraseFlashTraceName[] __asm__("s_095cf184");
extern const char programFlashTraceName[] __asm__("s_095cf1b8");
extern const char verifyFlashTraceName[] __asm__("s_095cf1ec");
extern const char writeSignatureTraceName[] __asm__("s_095cf220");
extern const char calcCrc32TraceName[] __asm__("s_095cf258");
extern const char processEndTraceName[] __asm__("s_095cf288");

CHBTraceInfo executeTrace(executeTraceName);
CHBTraceInfo eraseFlashTrace(eraseFlashTraceName);
CHBTraceInfo programFlashTrace(programFlashTraceName);
CHBTraceInfo verifyFlashTrace(verifyFlashTraceName);
CHBTraceInfo writeSignatureTrace(writeSignatureTraceName);
CHBTraceInfo calcCrc32Trace(calcCrc32TraceName);
CHBTraceInfo processEndTrace(processEndTraceName);
