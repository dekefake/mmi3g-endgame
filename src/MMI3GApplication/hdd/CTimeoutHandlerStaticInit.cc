/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_isTimeLeftTrace=0x0853d0a8 _GLOBAL__I_isTimeLeftTrace=0x0853d08c _Z41__static_initialization_and_destruction_0ii=0x0853d028 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 isTimeLeftTrace=0x09cdfbf0 */
#include "CHBTraceInfo.h"

extern const char isTimeLeftTraceName[] __asm__("s_09553bc8");

CHBTraceInfo isTimeLeftTrace(isTimeLeftTraceName);
