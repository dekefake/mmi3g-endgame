/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestTmcWnd_WindowPaneTrace=0x085abc74 _GLOBAL__I_requestTmcWnd_WindowPaneTrace=0x085abc58 _Z41__static_initialization_and_destruction_0ii=0x085abbf4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestTmcWnd_WindowPaneTrace=0x09ce14f0 */
#include "CHBTraceInfo.h"

extern const char requestTmcWnd_WindowPaneTraceName[] __asm__("s_0957a960");

CHBTraceInfo requestTmcWnd_WindowPaneTrace(requestTmcWnd_WindowPaneTraceName);
