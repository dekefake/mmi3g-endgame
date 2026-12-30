/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_procSyncErrorEvTrace=0x083e5954 _GLOBAL__I_procSyncErrorEvTrace=0x083e5938 _Z41__static_initialization_and_destruction_0ii=0x083e58d4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 procSyncErrorEvTrace=0x09cda7a4 */
#include "CHBTraceInfo.h"

extern const char procSyncErrorEvTraceName[] __asm__("s_094fe120");

CHBTraceInfo procSyncErrorEvTrace(procSyncErrorEvTraceName);
