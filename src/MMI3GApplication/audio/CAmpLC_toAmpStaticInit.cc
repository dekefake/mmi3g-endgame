/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_toAmpTrace=0x08383930 _GLOBAL__I_toAmpTrace=0x08383914 _Z41__static_initialization_and_destruction_0ii=0x083838b0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 toAmpTrace=0x09cd9580 */
#include "CHBTraceInfo.h"

extern const char toAmpTraceName[] __asm__("s_094e2bcc");

CHBTraceInfo toAmpTrace(toAmpTraceName);
