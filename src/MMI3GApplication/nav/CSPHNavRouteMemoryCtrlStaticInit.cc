/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_routeMemory_RequestTrace=0x08591504 _GLOBAL__I_routeMemory_RequestTrace=0x085914e8 _Z41__static_initialization_and_destruction_0ii=0x0859145c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 routeMemory_RequestTrace=0x09ce122c routeMemory_ResponseTrace=0x09ce1220 */
#include "CHBTraceInfo.h"

extern const char routeMemory_RequestTraceName[] __asm__("s_095732ec");
extern const char routeMemory_ResponseTraceName[] __asm__("s_0957333c");

CHBTraceInfo routeMemory_RequestTrace(routeMemory_RequestTraceName);
CHBTraceInfo routeMemory_ResponseTrace(routeMemory_ResponseTraceName);
