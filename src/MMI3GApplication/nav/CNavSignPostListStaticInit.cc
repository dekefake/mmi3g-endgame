/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_createElementTrace=0x08e33d50 _GLOBAL__I_createElementTrace=0x08e33d34 _Z41__static_initialization_and_destruction_0ii=0x08e33ca8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 createElementTrace=0x09d10fb8 readFromStreamTrace=0x09d10fac */
#include "CHBTraceInfo.h"

extern const char createElementTraceName[] __asm__("s_09868eec");
extern const char readFromStreamTraceName[] __asm__("s_09868f20");

CHBTraceInfo createElementTrace(createElementTraceName);
CHBTraceInfo readFromStreamTrace(readFromStreamTraceName);
