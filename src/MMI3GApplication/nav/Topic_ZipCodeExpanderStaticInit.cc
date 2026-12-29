/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_zipCodeExpanderTrace=0x08d91a78 _GLOBAL__I_zipCodeExpanderTrace=0x08d91a5c _Z41__static_initialization_and_destruction_0ii=0x08d919d0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 isUniqueTrace=0x09d0f7c4 zipCodeExpanderTrace=0x09d0f7d0 */
#include "CHBTraceInfo.h"

extern const char zipCodeExpanderTraceName[] __asm__("s_0984906c");
extern const char isUniqueTraceName[] __asm__("s_098490a8");

CHBTraceInfo zipCodeExpanderTrace(zipCodeExpanderTraceName);
CHBTraceInfo isUniqueTrace(isUniqueTraceName);
