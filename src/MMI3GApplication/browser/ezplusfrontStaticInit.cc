/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_mEMTrace=0x083acbb0 _GLOBAL__I_mEMTrace=0x083acb94 _Z41__static_initialization_and_destruction_0ii=0x083acb30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 mEMTrace=0x09cd9948 */
#include "CHBTraceInfo.h"

extern const char mEMTraceName[] __asm__("s_094ec9a8");

CHBTraceInfo mEMTrace(mEMTraceName);
