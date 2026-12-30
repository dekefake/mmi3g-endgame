/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processLogDevInfoEventTrace=0x0885c7ac _GLOBAL__I_processLogDevInfoEventTrace=0x0885c790 _Z41__static_initialization_and_destruction_0ii=0x0885c6e0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processConnectedTrace=0x09cfe344 processDisconnectedTrace=0x09cfe338 processLogDevInfoEventTrace=0x09cfe350 */
#include "CHBTraceInfo.h"

extern const char processLogDevInfoEventTraceName[] __asm__("s_09671c64");
extern const char processConnectedTraceName[] __asm__("s_09671cd0");
extern const char processDisconnectedTraceName[] __asm__("s_09671d38");

CHBTraceInfo processLogDevInfoEventTrace(processLogDevInfoEventTraceName);
CHBTraceInfo processConnectedTrace(processConnectedTraceName);
CHBTraceInfo processDisconnectedTrace(processDisconnectedTraceName);
