/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_performCommandTrace=0x0889ebf4 _GLOBAL__I_performCommandTrace=0x0889ebd8 _Z41__static_initialization_and_destruction_0ii=0x0889eb28 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 deleteAllProfilesTrace=0x09d0006c performCommandTrace=0x09d00084 transactionResultTrace=0x09d00078 */
#include "CHBTraceInfo.h"

extern const char performCommandTraceName[] __asm__("s_0968f758");
extern const char transactionResultTraceName[] __asm__("s_0968f7b0");
extern const char deleteAllProfilesTraceName[] __asm__("s_0968f80c");

CHBTraceInfo performCommandTrace(performCommandTraceName);
CHBTraceInfo transactionResultTrace(transactionResultTraceName);
CHBTraceInfo deleteAllProfilesTrace(deleteAllProfilesTraceName);
