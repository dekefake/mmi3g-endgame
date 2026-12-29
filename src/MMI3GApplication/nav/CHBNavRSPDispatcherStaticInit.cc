/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readRingSpeicherTrace=0x08e47ccc _GLOBAL__I_readRingSpeicherTrace=0x08e47cb0 _Z41__static_initialization_and_destruction_0ii=0x08e47c4c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 readRingSpeicherTrace=0x09d11270 */
#include "CHBTraceInfo.h"

extern const char readRingSpeicherTraceName[] __asm__("s_0986c2f0");

CHBTraceInfo readRingSpeicherTrace(readRingSpeicherTraceName);
