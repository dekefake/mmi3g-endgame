/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getBitmapTrace=0x08d1d608 _GLOBAL__I_getBitmapTrace=0x08d1d5ec _Z41__static_initialization_and_destruction_0ii=0x08d1d588 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getBitmapTrace=0x09d0cd80 */
#include "CHBTraceInfo.h"

extern const char getBitmapTraceName[] __asm__("s_09831d58");

CHBTraceInfo getBitmapTrace(getBitmapTraceName);
