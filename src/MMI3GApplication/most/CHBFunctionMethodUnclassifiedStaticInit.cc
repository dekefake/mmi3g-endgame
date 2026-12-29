/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_canCreateRESULTMessageTrace=0x080acd1c _GLOBAL__I_canCreateRESULTMessageTrace=0x080acd00 _Z41__static_initialization_and_destruction_0ii=0x080acb60 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 canCreateRESULTACKMessageTrace=0x09a6bc44 canCreateRESULTMessageTrace=0x09a6bc50 readABORTACKMessageTrace=0x09a6bc20 readFromStreamTrace=0x09a6bc14 readSTARTACKMessageTrace=0x09a6bc38 readSTARTRESULTACKMessageTrace=0x09a6bc2c validateStreamTrace=0x09a6bbf0 writeAckParamsTrace=0x09a6bc08 writeParamsTrace=0x09a6bbfc */
#include "CHBTraceInfo.h"

extern const char canCreateRESULTMessageTraceName[] __asm__("s_093daebc");
extern const char canCreateRESULTACKMessageTraceName[] __asm__("s_093daf14");
extern const char readSTARTACKMessageTraceName[] __asm__("s_093daf70");
extern const char readSTARTRESULTACKMessageTraceName[] __asm__("s_093dafc8");
extern const char readABORTACKMessageTraceName[] __asm__("s_093db024");
extern const char readFromStreamTraceName[] __asm__("s_093db07c");
extern const char writeAckParamsTraceName[] __asm__("s_093db0cc");
extern const char writeParamsTraceName[] __asm__("s_093db11c");
extern const char validateStreamTraceName[] __asm__("s_093db16c");

CHBTraceInfo canCreateRESULTMessageTrace(canCreateRESULTMessageTraceName);
CHBTraceInfo canCreateRESULTACKMessageTrace(canCreateRESULTACKMessageTraceName);
CHBTraceInfo readSTARTACKMessageTrace(readSTARTACKMessageTraceName);
CHBTraceInfo readSTARTRESULTACKMessageTrace(readSTARTRESULTACKMessageTraceName);
CHBTraceInfo readABORTACKMessageTrace(readABORTACKMessageTraceName);
CHBTraceInfo readFromStreamTrace(readFromStreamTraceName);
CHBTraceInfo writeAckParamsTrace(writeAckParamsTraceName);
CHBTraceInfo writeParamsTrace(writeParamsTraceName);
CHBTraceInfo validateStreamTrace(validateStreamTraceName);
