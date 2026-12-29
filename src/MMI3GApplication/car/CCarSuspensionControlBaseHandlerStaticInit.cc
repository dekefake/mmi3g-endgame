/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processLogDevInfoEventTrace=0x08879bc0 _GLOBAL__I_processLogDevInfoEventTrace=0x08879ba4 _Z41__static_initialization_and_destruction_0ii=0x08879ad0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 printSendMethodStatusTrace=0x09cff300 processConnectedTrace=0x09cff2f4 processDisconnectedTrace=0x09cff2e8 processLogDevInfoEventTrace=0x09cff30c */
#include "CHBTraceInfo.h"

extern const char processLogDevInfoEventTraceName[] __asm__("s_09680254");
extern const char printSendMethodStatusTraceName[] __asm__("s_096802c4");
extern const char processConnectedTraceName[] __asm__("s_09680334");
extern const char processDisconnectedTraceName[] __asm__("s_0968039c");

CHBTraceInfo processLogDevInfoEventTrace(processLogDevInfoEventTraceName);
CHBTraceInfo printSendMethodStatusTrace(printSendMethodStatusTraceName);
CHBTraceInfo processConnectedTrace(processConnectedTraceName);
CHBTraceInfo processDisconnectedTrace(processDisconnectedTraceName);
