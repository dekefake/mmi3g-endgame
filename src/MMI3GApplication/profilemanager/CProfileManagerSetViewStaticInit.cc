/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_performCommandTrace=0x0889e35c _GLOBAL__I_performCommandTrace=0x0889e340 _Z41__static_initialization_and_destruction_0ii=0x0889e290 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 performCommandTrace=0x09d00054 transactionResultTrace=0x09d00048 valuesChangedTrace=0x09d0003c */
#include "CHBTraceInfo.h"

extern const char performCommandTraceName[] __asm__("s_0968f4f4");
extern const char transactionResultTraceName[] __asm__("s_0968f544");
extern const char valuesChangedTraceName[] __asm__("s_0968f598");

CHBTraceInfo performCommandTrace(performCommandTraceName);
CHBTraceInfo transactionResultTrace(transactionResultTraceName);
CHBTraceInfo valuesChangedTrace(valuesChangedTraceName);
