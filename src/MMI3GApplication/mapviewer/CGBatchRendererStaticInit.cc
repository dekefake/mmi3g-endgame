/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_beginTrace=0x08d112a0 _GLOBAL__I_beginTrace=0x08d11284 _Z41__static_initialization_and_destruction_0ii=0x08d111b0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 abortTrace=0x09d0cb90 beginTrace=0x09d0cba8 endTrace=0x09d0cb9c flushTrace=0x09d0cb84 */
#include "CHBTraceInfo.h"

extern const char beginTraceName[] __asm__("s_098306ec");
extern const char endTraceName[] __asm__("s_0983071c");
extern const char abortTraceName[] __asm__("s_09830748");
extern const char flushTraceName[] __asm__("s_09830778");

CHBTraceInfo beginTrace(beginTraceName);
CHBTraceInfo endTrace(endTraceName);
CHBTraceInfo abortTrace(abortTraceName);
CHBTraceInfo flushTrace(flushTraceName);
