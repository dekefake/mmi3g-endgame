/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sendStreamTrace=0x08701de0 _GLOBAL__I_sendStreamTrace=0x08701dc4 _Z41__static_initialization_and_destruction_0ii=0x08701d60 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 sendStreamTrace=0x09cf6170 */
#include "CHBTraceInfo.h"

extern const char sendStreamTraceName[] __asm__("s_095d5e94");

CHBTraceInfo sendStreamTrace(sendStreamTraceName);
