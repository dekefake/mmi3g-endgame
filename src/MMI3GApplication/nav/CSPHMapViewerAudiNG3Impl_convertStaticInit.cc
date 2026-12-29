/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_convertTrace=0x0855ef2c _GLOBAL__I_convertTrace=0x0855ef10 _Z41__static_initialization_and_destruction_0ii=0x0855eeac _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 convertTrace=0x09ce0348 */
#include "CHBTraceInfo.h"

extern const char convertTraceName[] __asm__("s_0955d670");

CHBTraceInfo convertTrace(convertTraceName);
