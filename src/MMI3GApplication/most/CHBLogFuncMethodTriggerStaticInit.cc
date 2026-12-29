/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readRESULTACKMessageTrace=0x08c6687c _GLOBAL__I_readRESULTACKMessageTrace=0x08c66860 _Z41__static_initialization_and_destruction_0ii=0x08c66768 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 canCreateABORTACKMessageTrace=0x09d0aa2c canCreateSTARTACKMessageTrace=0x09d0aa14 canCreateSTARTRESULTACKMessageTrace=0x09d0aa20 readRESULTACKMessageTrace=0x09d0aa44 writeAckParamsTrace=0x09d0aa38 */
#include "CHBTraceInfo.h"

extern const char readRESULTACKMessageTraceName[] __asm__("s_09803d00");
extern const char writeAckParamsTraceName[] __asm__("s_09803d50");
extern const char canCreateABORTACKMessageTraceName[] __asm__("s_09803d9c");
extern const char canCreateSTARTRESULTACKMessageTraceName[] __asm__("s_09803df0");
extern const char canCreateSTARTACKMessageTraceName[] __asm__("s_09803e4c");

CHBTraceInfo readRESULTACKMessageTrace(readRESULTACKMessageTraceName);
CHBTraceInfo writeAckParamsTrace(writeAckParamsTraceName);
CHBTraceInfo canCreateABORTACKMessageTrace(canCreateABORTACKMessageTraceName);
CHBTraceInfo canCreateSTARTRESULTACKMessageTrace(canCreateSTARTRESULTACKMessageTraceName);
CHBTraceInfo canCreateSTARTACKMessageTrace(canCreateSTARTACKMessageTraceName);
