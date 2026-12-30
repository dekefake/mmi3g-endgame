/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_persistencySysCtrlTrace=0x0842f094 _GLOBAL__I_persistencySysCtrlTrace=0x0842f078 _Z41__static_initialization_and_destruction_0ii=0x0842f014 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 persistencySysCtrlTrace=0x09cdbf14 */
#include "CHBTraceInfo.h"

extern const char persistencySysCtrlTraceName[] __asm__("s_095137f8");

CHBTraceInfo persistencySysCtrlTrace(persistencySysCtrlTraceName);
