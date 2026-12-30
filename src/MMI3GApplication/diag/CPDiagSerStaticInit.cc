/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestStartTestTrace=0x085e5e84 _GLOBAL__I_requestStartTestTrace=0x085e5e68 _Z41__static_initialization_and_destruction_0ii=0x085e5ce8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09ce1f24 getIpodPidTrace=0x09ce1f30 processEventTrace=0x09ce1f48 requestKillIpodProcessTrace=0x09ce1f3c requestResetStatisticTrace=0x09ce1f0c requestStartIpodTestTrace=0x09ce1f18 requestStartTestTrace=0x09ce1f60 requestStopTestTrace=0x09ce1f54 */
#include "CHBTraceInfo.h"

extern const char requestStartTestTraceName[] __asm__("s_09594de8");
extern const char requestStopTestTraceName[] __asm__("s_09594e28");
extern const char processEventTraceName[] __asm__("s_09594e68");
extern const char requestKillIpodProcessTraceName[] __asm__("s_09594ea4");
extern const char getIpodPidTraceName[] __asm__("s_09594eec");
extern const char constructorTraceName[] __asm__("s_09594f28");
extern const char requestStartIpodTestTraceName[] __asm__("s_09594f64");
extern const char requestResetStatisticTraceName[] __asm__("s_09594fa8");

CHBTraceInfo requestStartTestTrace(requestStartTestTraceName);
CHBTraceInfo requestStopTestTrace(requestStopTestTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo requestKillIpodProcessTrace(requestKillIpodProcessTraceName);
CHBTraceInfo getIpodPidTrace(getIpodPidTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo requestStartIpodTestTrace(requestStartIpodTestTraceName);
CHBTraceInfo requestResetStatisticTrace(requestResetStatisticTraceName);
