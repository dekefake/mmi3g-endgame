/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x089acc20 _GLOBAL__I_constructorTrace=0x089acc04 _Z41__static_initialization_and_destruction_0ii=0x089aca4c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d07f2c convertResultTrace=0x09d07f08 processErrorTrace=0x09d07f14 processResultAbortTrace=0x09d07ecc processResultGetParamTrace=0x09d07ed8 processResultPlayTTSTrace=0x09d07ef0 processResultSetParamTrace=0x09d07ee4 processResultTrace=0x09d07efc processResultWaitTrace=0x09d07ec0 processTTSDeviceEventTrace=0x09d07f20 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_09712760");
extern const char processTTSDeviceEventTraceName[] __asm__("s_097127c8");
extern const char processErrorTraceName[] __asm__("s_0971281c");
extern const char convertResultTraceName[] __asm__("s_09712868");
extern const char processResultTraceName[] __asm__("s_097128b4");
extern const char processResultPlayTTSTraceName[] __asm__("s_09712900");
extern const char processResultSetParamTraceName[] __asm__("s_09712954");
extern const char processResultGetParamTraceName[] __asm__("s_097129a8");
extern const char processResultAbortTraceName[] __asm__("s_097129fc");
extern const char processResultWaitTraceName[] __asm__("s_09712a4c");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo processTTSDeviceEventTrace(processTTSDeviceEventTraceName);
CHBTraceInfo processErrorTrace(processErrorTraceName);
CHBTraceInfo convertResultTrace(convertResultTraceName);
CHBTraceInfo processResultTrace(processResultTraceName);
CHBTraceInfo processResultPlayTTSTrace(processResultPlayTTSTraceName);
CHBTraceInfo processResultSetParamTrace(processResultSetParamTraceName);
CHBTraceInfo processResultGetParamTrace(processResultGetParamTraceName);
CHBTraceInfo processResultAbortTrace(processResultAbortTraceName);
CHBTraceInfo processResultWaitTrace(processResultWaitTraceName);
