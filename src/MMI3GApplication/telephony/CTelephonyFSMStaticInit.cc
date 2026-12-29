/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_entryExitTrace=0x09229110 _GLOBAL__I_entryExitTrace=0x092290f4 _Z41__static_initialization_and_destruction_0ii=0x09228fa0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 entryExitTrace=0x09d8350c triggerTrace=0x09d83500 */
#include "CHBTraceInfo.h"

extern const char entryExitTraceName[] __asm__("s_099e6fc8");
extern const char triggerTraceName[] __asm__("s_099e7008");

CHBTraceInfo entryExitTrace(entryExitTraceName);
CHBTraceInfo triggerTrace(triggerTraceName);
