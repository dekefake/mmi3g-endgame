/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestSetLocaltimeTrace=0x0855406c _GLOBAL__I_requestSetLocaltimeTrace=0x08554050 _Z41__static_initialization_and_destruction_0ii=0x08553ed0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 checkLocalTimeTrace=0x09ce0080 convertTimeTrace=0x09ce00a4 onDataSetGeneralTimeSettings_3_0ChangedTrace=0x09ce00c8 requestSetDaylightsavingTrace=0x09ce00bc requestSetLocaltimeTrace=0x09ce00d4 requestSetUserOffsetTrace=0x09ce00b0 setRTCTrace=0x09ce008c tdumpTrace=0x09ce0098 */
#include "CHBTraceInfo.h"

extern const char requestSetLocaltimeTraceName[] __asm__("s_0955af84");
extern const char onDataSetGeneralTimeSettings_3_0ChangedTraceName[] __asm__("s_0955afc4");
extern const char requestSetDaylightsavingTraceName[] __asm__("s_0955b018");
extern const char requestSetUserOffsetTraceName[] __asm__("s_0955b05c");
extern const char convertTimeTraceName[] __asm__("s_0955b09c");
extern const char tdumpTraceName[] __asm__("s_0955b0d4");
extern const char setRTCTraceName[] __asm__("s_0955b104");
extern const char checkLocalTimeTraceName[] __asm__("s_0955b134");

CHBTraceInfo requestSetLocaltimeTrace(requestSetLocaltimeTraceName);
CHBTraceInfo onDataSetGeneralTimeSettings_3_0ChangedTrace(onDataSetGeneralTimeSettings_3_0ChangedTraceName);
CHBTraceInfo requestSetDaylightsavingTrace(requestSetDaylightsavingTraceName);
CHBTraceInfo requestSetUserOffsetTrace(requestSetUserOffsetTraceName);
CHBTraceInfo convertTimeTrace(convertTimeTraceName);
CHBTraceInfo tdumpTrace(tdumpTraceName);
CHBTraceInfo setRTCTrace(setRTCTraceName);
CHBTraceInfo checkLocalTimeTrace(checkLocalTimeTraceName);
