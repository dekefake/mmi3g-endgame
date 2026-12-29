/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readSTARTRESULTACKMessageTrace=0x0923fbe4 _GLOBAL__I_readSTARTRESULTACKMessageTrace=0x0923fbc8 _Z41__static_initialization_and_destruction_0ii=0x0923fb3c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 readSTARTACKMessageTrace=0x09d8362c readSTARTRESULTACKMessageTrace=0x09d83638 */
#include "CHBTraceInfo.h"

extern const char readSTARTRESULTACKMessageTraceName[] __asm__("s_099ef9c0");
extern const char readSTARTACKMessageTraceName[] __asm__("s_099efa18");

CHBTraceInfo readSTARTRESULTACKMessageTrace(readSTARTRESULTACKMessageTraceName);
CHBTraceInfo readSTARTACKMessageTrace(readSTARTACKMessageTraceName);
