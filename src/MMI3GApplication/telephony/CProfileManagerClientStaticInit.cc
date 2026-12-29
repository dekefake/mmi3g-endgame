/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_responseLockDatabaseResultTrace=0x0899e144 _GLOBAL__I_responseLockDatabaseResultTrace=0x0899e128 _Z41__static_initialization_and_destruction_0ii=0x0899e018 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 responseDeviceConnectedResultTrace=0x09d076a4 responseDeviceDisconnectedResultTrace=0x09d07698 responseDownloadFinishedResultTrace=0x09d076b0 responseLockDatabaseResultTrace=0x09d076bc */
#include "CHBTraceInfo.h"

extern const char responseLockDatabaseResultTraceName[] __asm__("s_0970b220");
extern const char responseDownloadFinishedResultTraceName[] __asm__("s_0970b28c");
extern const char responseDeviceConnectedResultTraceName[] __asm__("s_0970b2fc");
extern const char responseDeviceDisconnectedResultTraceName[] __asm__("s_0970b36c");

CHBTraceInfo responseLockDatabaseResultTrace(responseLockDatabaseResultTraceName);
CHBTraceInfo responseDownloadFinishedResultTrace(responseDownloadFinishedResultTraceName);
CHBTraceInfo responseDeviceConnectedResultTrace(responseDeviceConnectedResultTraceName);
CHBTraceInfo responseDeviceDisconnectedResultTrace(responseDeviceDisconnectedResultTraceName);
