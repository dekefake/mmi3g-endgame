/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sDSTrace=0x08d93a30 _GLOBAL__I_sDSTrace=0x08d93a14 _Z41__static_initialization_and_destruction_0ii=0x08d939b0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 sDSTrace=0x09d0f7e8 */
#include "CHBTraceInfo.h"

extern const char sDSTraceName[] __asm__("s_098497c8");

CHBTraceInfo sDSTrace(sDSTraceName);
