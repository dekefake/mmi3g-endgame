/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sendTrace=0x08c5b48c _GLOBAL__I_sendTrace=0x08c5b470 _Z41__static_initialization_and_destruction_0ii=0x08c5b3c0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 readSTATUSMessageTrace=0x09d0a834 sendTrace=0x09d0a840 writeParamsTrace=0x09d0a828 */
#include "CHBTraceInfo.h"

extern const char sendTraceName[] __asm__("s_09801e64");
extern const char readSTATUSMessageTraceName[] __asm__("s_09801ea8");
extern const char writeParamsTraceName[] __asm__("s_09801ef8");

CHBTraceInfo sendTrace(sendTraceName);
CHBTraceInfo readSTATUSMessageTrace(readSTATUSMessageTraceName);
CHBTraceInfo writeParamsTrace(writeParamsTraceName);
