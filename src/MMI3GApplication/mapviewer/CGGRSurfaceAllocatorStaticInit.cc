/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cGPage_CGPageTrace=0x08d12064 _GLOBAL__I_cGPage_CGPageTrace=0x08d12048 _Z41__static_initialization_and_destruction_0ii=0x08d11fe4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 cGPage_CGPageTrace=0x09d0cbb4 */
#include "CHBTraceInfo.h"

extern const char cGPage_CGPageTraceName[] __asm__("s_09830944");

CHBTraceInfo cGPage_CGPageTrace(cGPage_CGPageTraceName);
