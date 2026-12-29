/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processLogDevInfoEventTrace=0x088725a4 _GLOBAL__I_processLogDevInfoEventTrace=0x08872588 _Z41__static_initialization_and_destruction_0ii=0x088724b4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 printSendMethodStatusTrace=0x09cfefd0 processConnectedTrace=0x09cfefc4 processDisconnectedTrace=0x09cfefb8 processLogDevInfoEventTrace=0x09cfefdc */
#include "CHBTraceInfo.h"

extern const char processLogDevInfoEventTraceName[] __asm__("s_0967c494");
extern const char printSendMethodStatusTraceName[] __asm__("s_0967c4fc");
extern const char processConnectedTraceName[] __asm__("s_0967c564");
extern const char processDisconnectedTraceName[] __asm__("s_0967c5c4");

CHBTraceInfo processLogDevInfoEventTrace(processLogDevInfoEventTraceName);
CHBTraceInfo printSendMethodStatusTrace(printSendMethodStatusTraceName);
CHBTraceInfo processConnectedTrace(processConnectedTraceName);
CHBTraceInfo processDisconnectedTrace(processDisconnectedTraceName);
