/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readSTARTRESULTACKMessageTrace=0x092423a4 _GLOBAL__I_readSTARTRESULTACKMessageTrace=0x09242388 _Z41__static_initialization_and_destruction_0ii=0x09242324 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 readSTARTRESULTACKMessageTrace=0x09d836a4 */
#include "CHBTraceInfo.h"

extern const char readSTARTRESULTACKMessageTraceName[] __asm__("s_099f019c");

CHBTraceInfo readSTARTRESULTACKMessageTrace(readSTARTRESULTACKMessageTraceName);
