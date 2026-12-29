/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_handleErrorTrace=0x0809a848 _GLOBAL__I_handleErrorTrace=0x0809a82c _Z41__static_initialization_and_destruction_0ii=0x0809a7a0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 handleErrorTrace=0x09a6b93c sendMessageTrace=0x09a6b930 */
#include "CHBTraceInfo.h"

extern const char handleErrorTraceName[] __asm__("s_093d8430");
extern const char sendMessageTraceName[] __asm__("s_093d8470");

CHBTraceInfo handleErrorTrace(handleErrorTraceName);
CHBTraceInfo sendMessageTrace(sendMessageTraceName);
