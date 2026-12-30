/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_clusterConnectionTrace=0x087eee44 _GLOBAL__I_clusterConnectionTrace=0x087eee28 _Z41__static_initialization_and_destruction_0ii=0x087eedc4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clusterConnectionTrace=0x09cfb2e8 */
#include "CHBTraceInfo.h"

extern const char clusterConnectionTraceName[] __asm__("s_09635ab0");

CHBTraceInfo clusterConnectionTrace(clusterConnectionTraceName);
