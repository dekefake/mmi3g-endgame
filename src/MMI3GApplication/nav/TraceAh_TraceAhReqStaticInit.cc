/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_traceAhReqTrace=0x0859de84 _GLOBAL__I_traceAhReqTrace=0x0859de68 _Z41__static_initialization_and_destruction_0ii=0x0859dddc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 traceAhReqTrace=0x09ce1420 traceAhRspTrace=0x09ce1414 */
#include "CHBTraceInfo.h"

extern const char traceAhReqTraceName[] __asm__("s_09577160");
extern const char traceAhRspTraceName[] __asm__("s_09577198");

CHBTraceInfo traceAhReqTrace(traceAhReqTraceName);
CHBTraceInfo traceAhRspTrace(traceAhRspTraceName);
