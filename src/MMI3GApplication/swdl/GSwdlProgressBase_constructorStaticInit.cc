/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x086ede34 _GLOBAL__I_constructorTrace=0x086ede18 _Z41__static_initialization_and_destruction_0ii=0x086edd44 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 beginTrace=0x09cf5938 constructorTrace=0x09cf5944 finishTrace=0x09cf592c progressTrace=0x09cf5920 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_095cf848");
extern const char beginTraceName[] __asm__("s_095cf87c");
extern const char finishTraceName[] __asm__("s_095cf8ac");
extern const char progressTraceName[] __asm__("s_095cf8dc");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo beginTrace(beginTraceName);
CHBTraceInfo finishTrace(finishTraceName);
CHBTraceInfo progressTrace(progressTraceName);
