/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x088362bc _GLOBAL__I_ctorTrace=0x088362a0 _Z41__static_initialization_and_destruction_0ii=0x088361cc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 bthsConverterTrace=0x09cfd328 ctorTrace=0x09cfd340 dtorTrace=0x09cfd334 fromBthsConverterTrace=0x09cfd31c */
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_09662c4c");
extern const char dtorTraceName[] __asm__("s_09662c80");
extern const char bthsConverterTraceName[] __asm__("s_09662cb4");
extern const char fromBthsConverterTraceName[] __asm__("s_09662cf0");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo dtorTrace(dtorTraceName);
CHBTraceInfo bthsConverterTrace(bthsConverterTraceName);
CHBTraceInfo fromBthsConverterTrace(fromBthsConverterTraceName);
