/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readSTARTACKMessageTrace=0x09240608 _GLOBAL__I_readSTARTACKMessageTrace=0x092405ec _Z41__static_initialization_and_destruction_0ii=0x09240518 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 readABORTACKMessageTrace=0x09d83650 readSTARTACKMessageTrace=0x09d83668 readSTARTRESULTACKMessageTrace=0x09d8365c writeAckParamsTrace=0x09d83644 */
#include "CHBTraceInfo.h"

extern const char readSTARTACKMessageTraceName[] __asm__("s_099efb94");
extern const char readSTARTRESULTACKMessageTraceName[] __asm__("s_099efbe4");
extern const char readABORTACKMessageTraceName[] __asm__("s_099efc3c");
extern const char writeAckParamsTraceName[] __asm__("s_099efc8c");

CHBTraceInfo readSTARTACKMessageTrace(readSTARTACKMessageTraceName);
CHBTraceInfo readSTARTRESULTACKMessageTrace(readSTARTRESULTACKMessageTraceName);
CHBTraceInfo readABORTACKMessageTrace(readABORTACKMessageTraceName);
CHBTraceInfo writeAckParamsTrace(writeAckParamsTraceName);
