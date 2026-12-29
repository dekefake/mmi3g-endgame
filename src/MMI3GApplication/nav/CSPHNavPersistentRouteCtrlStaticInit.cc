/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_persistentRoute_RequestTrace=0x08587eb0 _GLOBAL__I_persistentRoute_RequestTrace=0x08587e94 _Z41__static_initialization_and_destruction_0ii=0x08587e08 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 persistentRoute_RequestTrace=0x09ce0bac persistentRoute_ResponseTrace=0x09ce0ba0 */
#include "CHBTraceInfo.h"

extern const char persistentRoute_RequestTraceName[] __asm__("s_0956d9b0");
extern const char persistentRoute_ResponseTraceName[] __asm__("s_0956da08");

CHBTraceInfo persistentRoute_RequestTrace(persistentRoute_RequestTraceName);
CHBTraceInfo persistentRoute_ResponseTrace(persistentRoute_ResponseTraceName);
