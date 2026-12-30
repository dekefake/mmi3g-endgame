/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_moduleVersion=0x081c3b9c _GLOBAL__I_moduleVersion=0x081c3b80 _Z41__static_initialization_and_destruction_0ii=0x081c3adc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 moduleVersion=0x09a75fe4 onCommandTrace=0x09a75fcc processEventTrace=0x09a75fd8 */
#include "CHBTraceInfo.h"

extern const char processEventTraceName[] __asm__("s_0940ce64");
extern const char onCommandTraceName[] __asm__("s_0940cea8");
const char *implVersion() __asm__("FUN_081c3bb8");

const char *moduleVersion = implVersion();
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo onCommandTrace(onCommandTraceName);
