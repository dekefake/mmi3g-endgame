/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sendTrace=0x08c62884 _GLOBAL__I_sendTrace=0x08c62868 _Z41__static_initialization_and_destruction_0ii=0x08c6272c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 canCreateGETMessageTrace=0x09d0a93c canCreateSETGETMessageTrace=0x09d0a948 canCreateSETMessageTrace=0x09d0a954 readSTATUSMessageTrace=0x09d0a930 sendTrace=0x09d0a960 writeParamsTrace=0x09d0a924 */
#include "CHBTraceInfo.h"

extern const char sendTraceName[] __asm__("s_098030d8");
extern const char canCreateSETMessageTraceName[] __asm__("s_0980311c");
extern const char canCreateSETGETMessageTraceName[] __asm__("s_09803170");
extern const char canCreateGETMessageTraceName[] __asm__("s_098031c8");
extern const char readSTATUSMessageTraceName[] __asm__("s_0980321c");
extern const char writeParamsTraceName[] __asm__("s_09803270");

CHBTraceInfo sendTrace(sendTraceName);
CHBTraceInfo canCreateSETMessageTrace(canCreateSETMessageTraceName);
CHBTraceInfo canCreateSETGETMessageTrace(canCreateSETGETMessageTraceName);
CHBTraceInfo canCreateGETMessageTrace(canCreateGETMessageTraceName);
CHBTraceInfo readSTATUSMessageTrace(readSTATUSMessageTraceName);
CHBTraceInfo writeParamsTrace(writeParamsTraceName);
