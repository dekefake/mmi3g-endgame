/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_persistentRouteAhReqTrace=0x0859c384 _GLOBAL__I_persistentRouteAhReqTrace=0x0859c368 _Z41__static_initialization_and_destruction_0ii=0x0859c2dc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 persistentRouteAhReqTrace=0x09ce13cc persistentRouteAhRspTrace=0x09ce13c0 */
#include "CHBTraceInfo.h"

extern const char persistentRouteAhReqTraceName[] __asm__("s_095765d4");
extern const char persistentRouteAhRspTraceName[] __asm__("s_09576620");

CHBTraceInfo persistentRouteAhReqTrace(persistentRouteAhReqTraceName);
CHBTraceInfo persistentRouteAhRspTrace(persistentRouteAhRspTraceName);
