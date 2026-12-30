/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sendTrace=0x08c5cc58 _GLOBAL__I_sendTrace=0x08c5cc3c _Z41__static_initialization_and_destruction_0ii=0x08c5cb00 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 canCreateGETMessageTrace=0x09d0a888 canCreateSETGETMessageTrace=0x09d0a894 canCreateSETMessageTrace=0x09d0a8a0 readSTATUSMessageTrace=0x09d0a87c sendTrace=0x09d0a8ac writeParamsTrace=0x09d0a870 */
#include "CHBTraceInfo.h"

extern const char sendTraceName[] __asm__("s_0980234c");
extern const char canCreateSETMessageTraceName[] __asm__("s_0980238c");
extern const char canCreateSETGETMessageTraceName[] __asm__("s_098023d8");
extern const char canCreateGETMessageTraceName[] __asm__("s_09802428");
extern const char readSTATUSMessageTraceName[] __asm__("s_09802474");
extern const char writeParamsTraceName[] __asm__("s_098024c0");

CHBTraceInfo sendTrace(sendTraceName);
CHBTraceInfo canCreateSETMessageTrace(canCreateSETMessageTraceName);
CHBTraceInfo canCreateSETGETMessageTrace(canCreateSETGETMessageTraceName);
CHBTraceInfo canCreateGETMessageTrace(canCreateGETMessageTraceName);
CHBTraceInfo readSTATUSMessageTrace(readSTATUSMessageTraceName);
CHBTraceInfo writeParamsTrace(writeParamsTraceName);
