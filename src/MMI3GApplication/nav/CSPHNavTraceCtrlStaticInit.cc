/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_trace_RequestTrace=0x08592868 _GLOBAL__I_trace_RequestTrace=0x0859284c _Z41__static_initialization_and_destruction_0ii=0x085927c0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 trace_RequestTrace=0x09ce1244 trace_ResponseTrace=0x09ce1238 */
#include "CHBTraceInfo.h"

extern const char trace_RequestTraceName[] __asm__("s_09573b88");
extern const char trace_ResponseTraceName[] __asm__("s_09573bcc");

CHBTraceInfo trace_RequestTrace(trace_RequestTraceName);
CHBTraceInfo trace_ResponseTrace(trace_ResponseTraceName);
