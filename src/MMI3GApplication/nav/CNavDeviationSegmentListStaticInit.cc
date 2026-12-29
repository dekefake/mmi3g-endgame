/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readFromStreamTrace=0x08e3db54 _GLOBAL__I_readFromStreamTrace=0x08e3db38 _Z41__static_initialization_and_destruction_0ii=0x08e3dad4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 readFromStreamTrace=0x09d110e8 */
#include "CHBTraceInfo.h"

extern const char readFromStreamTraceName[] __asm__("s_0986a08c");

CHBTraceInfo readFromStreamTrace(readFromStreamTraceName);
