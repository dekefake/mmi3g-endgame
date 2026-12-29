/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processNotifyEventTrace=0x083d4738 _GLOBAL__I_processNotifyEventTrace=0x083d471c _Z41__static_initialization_and_destruction_0ii=0x083d455c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 gracefulDeathTrace=0x09cda09c handlePollingWorkerTrace=0x09cda0b4 processNotifyEventTrace=0x09cda0cc processStatusEventTrace=0x09cda0c0 shutdownAndRestartTrace=0x09cda0a8 */
#include "CHBTraceInfo.h"

extern const char processNotifyEventTraceName[] __asm__("s_094f8d44");
extern const char processStatusEventTraceName[] __asm__("s_094f8d80");
extern const char handlePollingWorkerTraceName[] __asm__("s_094f8dbc");
extern const char shutdownAndRestartTraceName[] __asm__("s_094f8dfc");
extern const char gracefulDeathTraceName[] __asm__("s_094f8e38");

CHBTraceInfo processNotifyEventTrace(processNotifyEventTraceName);
CHBTraceInfo processStatusEventTrace(processStatusEventTraceName);
CHBTraceInfo handlePollingWorkerTrace(handlePollingWorkerTraceName);
CHBTraceInfo shutdownAndRestartTrace(shutdownAndRestartTraceName);
CHBTraceInfo gracefulDeathTrace(gracefulDeathTraceName);
