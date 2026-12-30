/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_createTrace=0x087f3f44 _GLOBAL__I_createTrace=0x087f3f28 _Z41__static_initialization_and_destruction_0ii=0x087f3d70 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 attachInputTrace=0x09cfb384 attachOutputTrace=0x09cfb378 createTrace=0x09cfb3b4 destroyTrace=0x09cfb3a8 detachOutputTrace=0x09cfb36c playTrace=0x09cfb39c setDelayTrace=0x09cfb354 setGainTrace=0x09cfb348 setMaxDelayTrace=0x09cfb360 stopTrace=0x09cfb390 */
#include "CHBTraceInfo.h"

extern const char createTraceName[] __asm__("s_09638654");
extern const char destroyTraceName[] __asm__("s_09638694");
extern const char playTraceName[] __asm__("s_096386d4");
extern const char stopTraceName[] __asm__("s_09638714");
extern const char attachInputTraceName[] __asm__("s_09638754");
extern const char attachOutputTraceName[] __asm__("s_09638798");
extern const char detachOutputTraceName[] __asm__("s_096387e0");
extern const char setMaxDelayTraceName[] __asm__("s_09638828");
extern const char setDelayTraceName[] __asm__("s_0963886c");
extern const char setGainTraceName[] __asm__("s_096388b0");

CHBTraceInfo createTrace(createTraceName);
CHBTraceInfo destroyTrace(destroyTraceName);
CHBTraceInfo playTrace(playTraceName);
CHBTraceInfo stopTrace(stopTraceName);
CHBTraceInfo attachInputTrace(attachInputTraceName);
CHBTraceInfo attachOutputTrace(attachOutputTraceName);
CHBTraceInfo detachOutputTrace(detachOutputTraceName);
CHBTraceInfo setMaxDelayTrace(setMaxDelayTraceName);
CHBTraceInfo setDelayTrace(setDelayTraceName);
CHBTraceInfo setGainTrace(setGainTraceName);
