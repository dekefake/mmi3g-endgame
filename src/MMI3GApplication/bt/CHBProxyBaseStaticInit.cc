/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_findOrCreateProxyTrace=0x080943b0 _GLOBAL__I_findOrCreateProxyTrace=0x08094394 _Z41__static_initialization_and_destruction_0ii=0x08094308 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 findOrCreateProxyTrace=0x09a6b880 isRequestPossibleTrace=0x09a6b874 */
#include "CHBTraceInfo.h"

extern const char findOrCreateProxyTraceName[] __asm__("s_093d79c8");
extern const char isRequestPossibleTraceName[] __asm__("s_093d7a08");

CHBTraceInfo findOrCreateProxyTrace(findOrCreateProxyTraceName);
CHBTraceInfo isRequestPossibleTrace(isRequestPossibleTraceName);
