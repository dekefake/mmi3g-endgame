/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readRESULTACKMessageTrace=0x08c7e7bc _GLOBAL__I_readRESULTACKMessageTrace=0x08c7e7a0 _Z41__static_initialization_and_destruction_0ii=0x08c7e714 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 readERRORACKMessageTrace=0x09d0ae58 readRESULTACKMessageTrace=0x09d0ae64 */
#include "CHBTraceInfo.h"

extern const char readRESULTACKMessageTraceName[] __asm__("s_098085a8");
extern const char readERRORACKMessageTraceName[] __asm__("s_098085fc");

CHBTraceInfo readRESULTACKMessageTrace(readRESULTACKMessageTraceName);
CHBTraceInfo readERRORACKMessageTrace(readERRORACKMessageTraceName);
