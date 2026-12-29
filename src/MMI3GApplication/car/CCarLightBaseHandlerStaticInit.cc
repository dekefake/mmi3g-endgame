/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processLogDevInfoEventTrace=0x0886b110 _GLOBAL__I_processLogDevInfoEventTrace=0x0886b0f4 _Z41__static_initialization_and_destruction_0ii=0x0886afb8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 printExtLightCapabilitiesTrace=0x09cfeb8c printIntLightCapabilitiesTrace=0x09cfeb80 printSendMethodStatusTrace=0x09cfeb74 processConnectedTrace=0x09cfeb68 processDisconnectedTrace=0x09cfeb5c processLogDevInfoEventTrace=0x09cfeb98 */
#include "CHBTraceInfo.h"

extern const char processLogDevInfoEventTraceName[] __asm__("s_096778f4");
extern const char printExtLightCapabilitiesTraceName[] __asm__("s_0967794c");
extern const char printIntLightCapabilitiesTraceName[] __asm__("s_096779a8");
extern const char printSendMethodStatusTraceName[] __asm__("s_09677a04");
extern const char processConnectedTraceName[] __asm__("s_09677a5c");
extern const char processDisconnectedTraceName[] __asm__("s_09677aac");

CHBTraceInfo processLogDevInfoEventTrace(processLogDevInfoEventTraceName);
CHBTraceInfo printExtLightCapabilitiesTrace(printExtLightCapabilitiesTraceName);
CHBTraceInfo printIntLightCapabilitiesTrace(printIntLightCapabilitiesTraceName);
CHBTraceInfo printSendMethodStatusTrace(printSendMethodStatusTraceName);
CHBTraceInfo processConnectedTrace(processConnectedTraceName);
CHBTraceInfo processDisconnectedTrace(processDisconnectedTraceName);
