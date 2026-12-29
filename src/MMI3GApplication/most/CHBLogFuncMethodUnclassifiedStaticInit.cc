/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readRESULTMessageTrace=0x08c6613c _GLOBAL__I_readRESULTMessageTrace=0x08c66120 _Z41__static_initialization_and_destruction_0ii=0x08c65fa0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 canCreateABORTACKMessageTrace=0x09d0a9b4 canCreateSTARTACKMessageTrace=0x09d0a9cc canCreateSTARTRESULTACKMessageTrace=0x09d0a9c0 readRESULTACKMessageTrace=0x09d0a9fc readRESULTMessageTrace=0x09d0aa08 sendAckTrace=0x09d0a9f0 writeAckParamsTrace=0x09d0a9e4 writeParamsTrace=0x09d0a9d8 */
#include "CHBTraceInfo.h"

extern const char readRESULTMessageTraceName[] __asm__("s_0980395c");
extern const char readRESULTACKMessageTraceName[] __asm__("s_098039b0");
extern const char sendAckTraceName[] __asm__("s_09803a08");
extern const char writeAckParamsTraceName[] __asm__("s_09803a50");
extern const char writeParamsTraceName[] __asm__("s_09803aa0");
extern const char canCreateSTARTACKMessageTraceName[] __asm__("s_09803aec");
extern const char canCreateSTARTRESULTACKMessageTraceName[] __asm__("s_09803b48");
extern const char canCreateABORTACKMessageTraceName[] __asm__("s_09803ba8");

CHBTraceInfo readRESULTMessageTrace(readRESULTMessageTraceName);
CHBTraceInfo readRESULTACKMessageTrace(readRESULTACKMessageTraceName);
CHBTraceInfo sendAckTrace(sendAckTraceName);
CHBTraceInfo writeAckParamsTrace(writeAckParamsTraceName);
CHBTraceInfo writeParamsTrace(writeParamsTraceName);
CHBTraceInfo canCreateSTARTACKMessageTrace(canCreateSTARTACKMessageTraceName);
CHBTraceInfo canCreateSTARTRESULTACKMessageTrace(canCreateSTARTRESULTACKMessageTraceName);
CHBTraceInfo canCreateABORTACKMessageTrace(canCreateABORTACKMessageTraceName);
