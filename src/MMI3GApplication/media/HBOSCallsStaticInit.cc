/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_systemTrace=0x085d0eb4 _GLOBAL__I_systemTrace=0x085d0e98 _Z41__static_initialization_and_destruction_0ii=0x085d0da0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 copyTrace=0x09ce1768 mkdirTrace=0x09ce1750 removeTrace=0x09ce175c systemTrace=0x09ce1780 touchTrace=0x09ce1774 */
#include "CHBTraceInfo.h"

extern const char systemTraceName[] __asm__("s_0958b858");
extern const char touchTraceName[] __asm__("s_0958b87c");
extern const char copyTraceName[] __asm__("s_0958b8a0");
extern const char removeTraceName[] __asm__("s_0958b8c4");
extern const char mkdirTraceName[] __asm__("s_0958b8e8");

CHBTraceInfo systemTrace(systemTraceName);
CHBTraceInfo touchTrace(touchTraceName);
CHBTraceInfo copyTrace(copyTraceName);
CHBTraceInfo removeTrace(removeTraceName);
CHBTraceInfo mkdirTrace(mkdirTraceName);
