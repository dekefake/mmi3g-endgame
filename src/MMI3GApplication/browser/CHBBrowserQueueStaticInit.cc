/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_allWindowsTrace=0x083aa788 _GLOBAL__I_allWindowsTrace=0x083aa76c _Z41__static_initialization_and_destruction_0ii=0x083aa6bc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 allWindowsTrace=0x09cd9918 processEventMiscTrace=0x09cd990c processEventUpdTrace=0x09cd9900 */
#include "CHBTraceInfo.h"

extern const char allWindowsTraceName[] __asm__("s_094ec030");
extern const char processEventMiscTraceName[] __asm__("s_094ec05c");
extern const char processEventUpdTraceName[] __asm__("s_094ec0a0");

CHBTraceInfo allWindowsTrace(allWindowsTraceName);
CHBTraceInfo processEventMiscTrace(processEventMiscTraceName);
CHBTraceInfo processEventUpdTrace(processEventUpdTraceName);
