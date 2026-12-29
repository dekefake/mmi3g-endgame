/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processPollingTrace=0x083e424c _GLOBAL__I_processPollingTrace=0x083e4230 _Z41__static_initialization_and_destruction_0ii=0x083e4104 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processPollingTrace=0x09cda798 */
#include "CHBTraceInfo.h"

extern const char processPollingTraceName[] __asm__("s_094fdfc0");

CHBTraceInfo processPollingTrace(processPollingTraceName);
