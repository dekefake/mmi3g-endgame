/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_write2StreamTrace=0x08e33548 _GLOBAL__I_write2StreamTrace=0x08e3352c _Z41__static_initialization_and_destruction_0ii=0x08e334c8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 write2StreamTrace=0x09d10fa0 */
#include "CHBTraceInfo.h"

extern const char write2StreamTraceName[] __asm__("s_09868e28");

CHBTraceInfo write2StreamTrace(write2StreamTraceName);
