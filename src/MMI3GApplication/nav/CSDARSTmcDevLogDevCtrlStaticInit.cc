/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_moduleVersion=0x081b70b0 _GLOBAL__I_moduleVersion=0x081b7094 _Z41__static_initialization_and_destruction_0ii=0x081b7014 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 moduleVersion=0x09a75e4c processEventTrace=0x09a75e40 */
#include "CHBTraceInfo.h"

extern const char processEventTraceName[] __asm__("s_0940a348");
const char *implVersion() __asm__("FUN_081b70cc");

const char *moduleVersion = implVersion();
CHBTraceInfo processEventTrace(processEventTraceName);
