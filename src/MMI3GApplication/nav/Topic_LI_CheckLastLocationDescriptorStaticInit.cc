/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_checkLastLocationDescriptorTrace=0x08d981d0 _GLOBAL__I_checkLastLocationDescriptorTrace=0x08d981b4 _Z41__static_initialization_and_destruction_0ii=0x08d98150 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 checkLastLocationDescriptorTrace=0x09d0f824 */
#include "CHBTraceInfo.h"

extern const char checkLastLocationDescriptorTraceName[] __asm__("s_0984aac4");

CHBTraceInfo checkLastLocationDescriptorTrace(checkLastLocationDescriptorTraceName);
