/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_waitForProcessesTrace=0x08080c70 _GLOBAL__I_waitForProcessesTrace=0x08080c54 _Z41__static_initialization_and_destruction_0ii=0x08080bf0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 waitForProcessesTrace=0x09a6b570 */
#include "CHBTraceInfo.h"

extern const char waitForProcessesTraceName[] __asm__("s_093d5f88");

CHBTraceInfo waitForProcessesTrace(waitForProcessesTraceName);
