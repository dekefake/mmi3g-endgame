/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_writeToStreamTrace=0x0809ea4c _GLOBAL__I_writeToStreamTrace=0x0809ea30 _Z41__static_initialization_and_destruction_0ii=0x0809e980 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 readFromStreamTrace=0x09a6ba4c validateStreamTrace=0x09a6ba40 writeToStreamTrace=0x09a6ba58 */
#include "CHBTraceInfo.h"

extern const char writeToStreamTraceName[] __asm__("s_093d8c94");
extern const char readFromStreamTraceName[] __asm__("s_093d8cd4");
extern const char validateStreamTraceName[] __asm__("s_093d8d14");

CHBTraceInfo writeToStreamTrace(writeToStreamTraceName);
CHBTraceInfo readFromStreamTrace(readFromStreamTraceName);
CHBTraceInfo validateStreamTrace(validateStreamTraceName);
