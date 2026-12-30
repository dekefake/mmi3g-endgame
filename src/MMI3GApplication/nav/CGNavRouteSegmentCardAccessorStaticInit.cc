/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_buildTrace=0x08164e58 _GLOBAL__I_buildTrace=0x08164e3c _Z41__static_initialization_and_destruction_0ii=0x08164d8c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 buildTrace=0x09a6dcb0 clearTrace=0x09a6dca4 dbgPrintTrace=0x09a6dc98 */
#include "CHBTraceInfo.h"

extern const char buildTraceName[] __asm__("s_09400d5c");
extern const char clearTraceName[] __asm__("s_09400da0");
extern const char dbgPrintTraceName[] __asm__("s_09400de4");

CHBTraceInfo buildTrace(buildTraceName);
CHBTraceInfo clearTrace(clearTraceName);
CHBTraceInfo dbgPrintTrace(dbgPrintTraceName);
