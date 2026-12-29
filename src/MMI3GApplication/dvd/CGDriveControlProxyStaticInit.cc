/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_responseInitTrace=0x083cdec8 _GLOBAL__I_responseInitTrace=0x083cdeac _Z41__static_initialization_and_destruction_0ii=0x083cdd70 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 responseDiagnosticInfoTrace=0x09cd9efc responseDiscInfoTrace=0x09cd9ee4 responseDriveInfoTrace=0x09cd9f08 responseFatalErrorTrace=0x09cd9ed8 responseInitTrace=0x09cd9f14 responseLoaderInfoTrace=0x09cd9ef0 */
#include "CHBTraceInfo.h"

extern const char responseInitTraceName[] __asm__("s_094f6c2c");
extern const char responseDriveInfoTraceName[] __asm__("s_094f6c6c");
extern const char responseDiagnosticInfoTraceName[] __asm__("s_094f6cb4");
extern const char responseLoaderInfoTraceName[] __asm__("s_094f6d00");
extern const char responseDiscInfoTraceName[] __asm__("s_094f6d48");
extern const char responseFatalErrorTraceName[] __asm__("s_094f6d8c");

CHBTraceInfo responseInitTrace(responseInitTraceName);
CHBTraceInfo responseDriveInfoTrace(responseDriveInfoTraceName);
CHBTraceInfo responseDiagnosticInfoTrace(responseDiagnosticInfoTraceName);
CHBTraceInfo responseLoaderInfoTrace(responseLoaderInfoTraceName);
CHBTraceInfo responseDiscInfoTrace(responseDiscInfoTraceName);
CHBTraceInfo responseFatalErrorTrace(responseFatalErrorTraceName);
