/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readNavCoreMessageTrace=0x08e59cc4 _GLOBAL__I_readNavCoreMessageTrace=0x08e59ca8 _Z41__static_initialization_and_destruction_0ii=0x08e59c44 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 readNavCoreMessageTrace=0x09d11394 */
#include "CHBTraceInfo.h"

extern const char readNavCoreMessageTraceName[] __asm__("s_0986d364");

CHBTraceInfo readNavCoreMessageTrace(readNavCoreMessageTraceName);
