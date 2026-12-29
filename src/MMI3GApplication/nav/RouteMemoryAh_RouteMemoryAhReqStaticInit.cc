/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_routeMemoryAhReqTrace=0x0859d500 _GLOBAL__I_routeMemoryAhReqTrace=0x0859d4e4 _Z41__static_initialization_and_destruction_0ii=0x0859d458 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 routeMemoryAhReqTrace=0x09ce1408 routeMemoryAhRspTrace=0x09ce13fc */
#include "CHBTraceInfo.h"

extern const char routeMemoryAhReqTraceName[] __asm__("s_09576db8");
extern const char routeMemoryAhRspTraceName[] __asm__("s_09576dfc");

CHBTraceInfo routeMemoryAhReqTrace(routeMemoryAhReqTraceName);
CHBTraceInfo routeMemoryAhRspTrace(routeMemoryAhRspTraceName);
