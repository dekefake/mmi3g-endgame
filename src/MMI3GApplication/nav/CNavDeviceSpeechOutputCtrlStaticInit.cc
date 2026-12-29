/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processEventTrace=0x081bcc3c _GLOBAL__I_processEventTrace=0x081bcc20 _Z41__static_initialization_and_destruction_0ii=0x081bcb94 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 onCommandTrace=0x09a75edc processEventTrace=0x09a75ee8 */
#include "CHBTraceInfo.h"

extern const char processEventTraceName[] __asm__("s_0940b790");
extern const char onCommandTraceName[] __asm__("s_0940b7d0");

CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo onCommandTrace(onCommandTraceName);
