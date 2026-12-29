/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sendTrace=0x08c63bd4 _GLOBAL__I_sendTrace=0x08c63bb8 _Z41__static_initialization_and_destruction_0ii=0x08c63a7c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 canCreateGETMessageTrace=0x09d0a984 canCreateSETGETMessageTrace=0x09d0a990 canCreateSETMessageTrace=0x09d0a99c readSTATUSMessageTrace=0x09d0a978 sendTrace=0x09d0a9a8 writeParamsTrace=0x09d0a96c */
#include "CHBTraceInfo.h"

extern const char sendTraceName[] __asm__("s_098034b4");
extern const char canCreateSETMessageTraceName[] __asm__("s_098034f0");
extern const char canCreateSETGETMessageTraceName[] __asm__("s_0980353c");
extern const char canCreateGETMessageTraceName[] __asm__("s_0980358c");
extern const char readSTATUSMessageTraceName[] __asm__("s_098035d8");
extern const char writeParamsTraceName[] __asm__("s_09803624");

CHBTraceInfo sendTrace(sendTraceName);
CHBTraceInfo canCreateSETMessageTrace(canCreateSETMessageTraceName);
CHBTraceInfo canCreateSETGETMessageTrace(canCreateSETGETMessageTraceName);
CHBTraceInfo canCreateGETMessageTrace(canCreateGETMessageTraceName);
CHBTraceInfo readSTATUSMessageTrace(readSTATUSMessageTraceName);
CHBTraceInfo writeParamsTrace(writeParamsTraceName);
