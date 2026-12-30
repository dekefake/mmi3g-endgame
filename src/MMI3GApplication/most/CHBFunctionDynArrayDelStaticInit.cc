/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readSTARTACKMessageTrace=0x092416a4 _GLOBAL__I_readSTARTACKMessageTrace=0x09241688 _Z41__static_initialization_and_destruction_0ii=0x092415fc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 readSTARTACKMessageTrace=0x09d8368c readSTARTRESULTACKMessageTrace=0x09d83680 */
#include "CHBTraceInfo.h"

extern const char readSTARTACKMessageTraceName[] __asm__("s_099efedc");
extern const char readSTARTRESULTACKMessageTraceName[] __asm__("s_099eff2c");

CHBTraceInfo readSTARTACKMessageTrace(readSTARTACKMessageTraceName);
CHBTraceInfo readSTARTRESULTACKMessageTrace(readSTARTRESULTACKMessageTraceName);
