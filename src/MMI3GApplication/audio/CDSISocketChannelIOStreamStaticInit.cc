/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readTrace=0x08703434 _GLOBAL__I_readTrace=0x08703418 _Z41__static_initialization_and_destruction_0ii=0x0870338c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 readTrace=0x09cf6200 writeTrace=0x09cf61f4 */
#include "CHBTraceInfo.h"

extern const char readTraceName[] __asm__("s_095d69a0");
extern const char writeTraceName[] __asm__("s_095d69cc");

CHBTraceInfo readTrace(readTraceName);
CHBTraceInfo writeTrace(writeTraceName);
